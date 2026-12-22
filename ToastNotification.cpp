// ToastNotification.cpp
// ============================================================================
// Implementasi toast notification versi ringan:
//   - Hanya SATU window layered yang dibuat sekali lalu dipakai ulang terus
//     (tidak create/destroy window tiap notifikasi -> lebih ringan & cepat).
//   - Satu worker thread background menangani antrean permintaan toast.
//   - Jika ShowToast() dipanggil lagi saat animasi masih berjalan, animasi
//     yang sedang berjalan langsung dibatalkan (window disembunyikan
//     seketika) lalu toast baru langsung fade-in. Tidak pernah menumpuk.
// ============================================================================

#include "ToastNotification.hpp"

#include <windows.h>
#include <gdiplus.h>
#include <thread>
#include <mutex>
#include <condition_variable>
#include <atomic>
#include <algorithm>

#pragma comment(lib, "gdiplus.lib")
#pragma comment(lib, "msimg32.lib")

#ifndef WDA_EXCLUDEFROMCAPTURE
#define WDA_EXCLUDEFROMCAPTURE 0x00000011
#endif

using namespace Gdiplus;

namespace {

// ---- Data internal per-toast -----------------------------------------------
struct ToastData {
    std::wstring title;
    std::wstring message;
    ToastStatus  status;
    int          durationMs;
};

// ---- Konstanta tampilan (dikecilkan & dipercepat) --------------------------
constexpr int kToastWidth   = 250;
constexpr int kToastHeight  = 54;
constexpr int kMarginRight  = 16;
constexpr int kMarginBottom = 16;
constexpr int kCornerRadius = 10;
constexpr int kFadeStepMs   = 8;    // durasi tiap frame fade
constexpr int kFadeStepA    = 51;   // lompatan alpha per frame (5 frame total ~40ms)
constexpr int kWaitStepMs   = 15;   // granularitas cek pembatalan saat hold/fade

// Tema gelap modern
const Color kBgColor(235, 22, 22, 26);
const Color kBorderColor(255, 52, 52, 58);
const Color kTitleColor(255, 242, 242, 247);
const Color kMsgColor(255, 168, 168, 178);
const Color kGreenColor(255, 46, 204, 113);
const Color kRedColor(255, 235, 77, 61);
const Color kGrayColor(255, 149, 155, 161);

// ---- State antrean & sinkronisasi (untuk perilaku anti-numpuk) ------------
std::mutex g_mutex;
std::condition_variable g_cv;
ToastData g_pending;
bool g_hasPending = false;
std::atomic<uint64_t> g_version{0}; // berubah tiap ada ShowToast() baru -> sinyal batalkan animasi berjalan

std::once_flag g_gdiplusInitFlag;
ULONG_PTR g_gdiplusToken;

void EnsureGdiplusInitialized() {
    std::call_once(g_gdiplusInitFlag, []() {
        GdiplusStartupInput input;
        GdiplusStartup(&g_gdiplusToken, &input, nullptr);
    });
}

Color IndicatorColor(ToastStatus status) {
    switch (status) {
        case ToastStatus::On:  return kGreenColor;
        case ToastStatus::Off: return kRedColor;
        default:                return kGrayColor;
    }
}

void AddRoundedRect(GraphicsPath& path, const Rect& r, int radius) {
    int d = radius * 2;
    path.AddArc(r.X, r.Y, d, d, 180, 90);
    path.AddArc(r.X + r.Width - d, r.Y, d, d, 270, 90);
    path.AddArc(r.X + r.Width - d, r.Y + r.Height - d, d, d, 0, 90);
    path.AddArc(r.X, r.Y + r.Height - d, d, d, 90, 90);
    path.CloseFigure();
}

Color Scaled(const Color& c, BYTE globalAlpha) {
    BYTE a = (BYTE)((c.GetA() * globalAlpha) / 255);
    return Color(a, c.GetR(), c.GetG(), c.GetB());
}

void RenderToastBitmap(Bitmap& bmp, const ToastData& data, BYTE globalAlpha) {
    Graphics g(&bmp);
    g.SetSmoothingMode(SmoothingModeAntiAlias);
    g.SetTextRenderingHint(TextRenderingHintClearTypeGridFit);
    g.Clear(Color(0, 0, 0, 0));

    Rect rect(0, 0, kToastWidth, kToastHeight);
    GraphicsPath path;
    AddRoundedRect(path, rect, kCornerRadius);

    SolidBrush bgBrush(Scaled(kBgColor, globalAlpha));
    g.FillPath(&bgBrush, &path);

    Pen borderPen(Scaled(kBorderColor, globalAlpha), 1.0f);
    g.DrawPath(&borderPen, &path);

    // Indikator bulat (dot) status di kiri, dengan glow tipis
    int dotRadius = 5;
    int dotX = 16;
    int dotY = kToastHeight / 2;
    Color dot = IndicatorColor(data.status);

    SolidBrush glowBrush(Scaled(Color(70, dot.GetR(), dot.GetG(), dot.GetB()), globalAlpha));
    g.FillEllipse(&glowBrush, dotX - dotRadius - 4, dotY - dotRadius - 4,
                  (dotRadius + 4) * 2, (dotRadius + 4) * 2);

    SolidBrush dotBrush(Scaled(dot, globalAlpha));
    g.FillEllipse(&dotBrush, dotX - dotRadius, dotY - dotRadius, dotRadius * 2, dotRadius * 2);

    // Teks judul & pesan
    FontFamily fontFamily(L"Segoe UI");
    Font titleFont(&fontFamily, 10, FontStyleBold, UnitPixel);
    Font msgFont(&fontFamily, 8, FontStyleRegular, UnitPixel);

    SolidBrush titleBrush(Scaled(kTitleColor, globalAlpha));
    SolidBrush msgBrush(Scaled(kMsgColor, globalAlpha));

    int textX = dotX + 18;
    RectF titleRect((REAL)textX, 10.0f, (REAL)(kToastWidth - textX - 12), 18.0f);
    RectF msgRect((REAL)textX, 28.0f, (REAL)(kToastWidth - textX - 12), 20.0f);

    StringFormat sfTitle;
    sfTitle.SetTrimming(StringTrimmingEllipsisWord);
    sfTitle.SetFormatFlags(StringFormatFlagsNoWrap);
    g.DrawString(data.title.c_str(), -1, &titleFont, titleRect, &sfTitle, &titleBrush);

    if (!data.message.empty()) {
        StringFormat sfMsg;
        sfMsg.SetTrimming(StringTrimmingEllipsisWord);
        sfMsg.SetFormatFlags(StringFormatFlagsNoWrap);
        g.DrawString(data.message.c_str(), -1, &msgFont, msgRect, &sfMsg, &msgBrush);
    }
}

void UpdateLayered(HWND hwnd, Bitmap& bmp, int x, int y) {
    HDC screenDC = GetDC(nullptr);
    HDC memDC = CreateCompatibleDC(screenDC);

    HBITMAP hBitmap = nullptr;
    bmp.GetHBITMAP(Color(0, 0, 0, 0), &hBitmap);
    HBITMAP oldBmp = (HBITMAP)SelectObject(memDC, hBitmap);

    SIZE size = { kToastWidth, kToastHeight };
    POINT ptSrc = { 0, 0 };
    POINT ptDst = { x, y };

    BLENDFUNCTION blend = {};
    blend.BlendOp = AC_SRC_OVER;
    blend.SourceConstantAlpha = 255;
    blend.AlphaFormat = AC_SRC_ALPHA;

    UpdateLayeredWindow(hwnd, screenDC, &ptDst, &size, memDC, &ptSrc, 0, &blend, ULW_ALPHA);

    SelectObject(memDC, oldBmp);
    DeleteObject(hBitmap);
    DeleteDC(memDC);
    ReleaseDC(nullptr, screenDC);
}

LRESULT CALLBACK ToastWndProc(HWND hwnd, UINT msg, WPARAM wParam, LPARAM lParam) {
    return DefWindowProc(hwnd, msg, wParam, lParam);
}

// Tidur sambil sesekali cek apakah ada permintaan toast baru (versi berubah).
// Return true jika dibatalkan (harus langsung berhenti animasi berjalan).
bool WaitInterruptible(int totalMs, uint64_t myVersion) {
    int elapsed = 0;
    while (elapsed < totalMs) {
        if (g_version.load() != myVersion) return true;
        int step = std::min(kWaitStepMs, totalMs - elapsed);
        Sleep(step);
        elapsed += step;
    }
    return g_version.load() != myVersion;
}

HWND CreatePersistentToastWindow() {
    const wchar_t* className = L"ModernToastNotificationWndClass";
    HINSTANCE hInst = GetModuleHandle(nullptr);

    WNDCLASSEXW wc = {};
    wc.cbSize = sizeof(wc);
    wc.lpfnWndProc = ToastWndProc;
    wc.hInstance = hInst;
    wc.lpszClassName = className;
    wc.hCursor = LoadCursor(nullptr, IDC_ARROW);
    RegisterClassExW(&wc);

    int screenW = GetSystemMetrics(SM_CXSCREEN);
    int screenH = GetSystemMetrics(SM_CYSCREEN);
    int x = screenW - kToastWidth - kMarginRight;
    int y = screenH - kToastHeight - kMarginBottom;

    HWND hwnd = CreateWindowExW(
        WS_EX_LAYERED | WS_EX_TOPMOST | WS_EX_TOOLWINDOW | WS_EX_NOACTIVATE,
        className, L"", WS_POPUP,
        x, y, kToastWidth, kToastHeight,
        nullptr, nullptr, hInst, nullptr);

    if (hwnd) {
        SetWindowDisplayAffinity(hwnd, WDA_EXCLUDEFROMCAPTURE);
    }

    return hwnd;
}

void WorkerThreadProc() {
    EnsureGdiplusInitialized();

    HWND hwnd = CreatePersistentToastWindow();
    if (!hwnd) return;

    Bitmap bmp(kToastWidth, kToastHeight, PixelFormat32bppARGB);

    int screenW = GetSystemMetrics(SM_CXSCREEN);
    int screenH = GetSystemMetrics(SM_CYSCREEN);
    int x = screenW - kToastWidth - kMarginRight;
    int y = screenH - kToastHeight - kMarginBottom;

    for (;;) {
        ToastData data;
        uint64_t myVersion;
        {
            std::unique_lock<std::mutex> lock(g_mutex);
            g_cv.wait(lock, [] { return g_hasPending; });
            data = g_pending;
            g_hasPending = false;
            myVersion = g_version.load();
        }

        ShowWindow(hwnd, SW_SHOWNOACTIVATE);

        bool interrupted = false;

        // Fade in cepat
        for (int a = kFadeStepA; a <= 255 && !interrupted; a += kFadeStepA) {
            BYTE alpha = (BYTE)std::min(a, 255);
            RenderToastBitmap(bmp, data, alpha);
            UpdateLayered(hwnd, bmp, x, y);
            interrupted = WaitInterruptible(kFadeStepMs, myVersion);
        }
        if (!interrupted) {
            RenderToastBitmap(bmp, data, 255);
            UpdateLayered(hwnd, bmp, x, y);
            interrupted = WaitInterruptible(std::max(0, data.durationMs), myVersion);
        }

        // Fade out cepat (hanya jika belum dibatalkan di tengah jalan)
        if (!interrupted) {
            for (int a = 255 - kFadeStepA; a >= 0 && !interrupted; a -= kFadeStepA) {
                BYTE alpha = (BYTE)std::max(a, 0);
                RenderToastBitmap(bmp, data, alpha);
                UpdateLayered(hwnd, bmp, x, y);
                interrupted = WaitInterruptible(kFadeStepMs, myVersion);
            }
        }

        // Sembunyikan window (bukan destroy -> tetap ringan & siap dipakai lagi)
        ShowWindow(hwnd, SW_HIDE);
        // loop kembali menunggu permintaan berikutnya; jika sudah ada pending
        // (karena dibatalkan oleh panggilan baru), langsung diproses tanpa jeda
    }
}

void EnsureWorkerStarted() {
    static std::once_flag startFlag;
    std::call_once(startFlag, [] {
        std::thread(WorkerThreadProc).detach();
    });
}

} // namespace

void ShowToast(const std::wstring& title,
               const std::wstring& message,
               ToastStatus status,
               int durationMs) {
    {
        std::lock_guard<std::mutex> lock(g_mutex);
        g_pending = ToastData{ title, message, status, durationMs };
        g_hasPending = true;
        g_version.fetch_add(1);
    }
    g_cv.notify_one();
    EnsureWorkerStarted();
}