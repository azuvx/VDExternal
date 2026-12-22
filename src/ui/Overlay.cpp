#include "ui/Overlay.hpp"
#include "features/GeneratorEsp.hpp"

#include <algorithm>
#include <cmath>
#include <cstdio>

#ifndef WDA_EXCLUDEFROMCAPTURE
#define WDA_EXCLUDEFROMCAPTURE 0x00000011
#endif

namespace {

constexpr COLORREF kTransparentKey = RGB(254, 0, 254);

HWND overlayWindow = nullptr;
DWORD targetProcessId = 0;
std::vector<OverlayEntry> entries;
std::vector<GeneratorEspItem> generatorEntries;
ULONGLONG lastAlignment = 0;
bool crosshairVisible = false;
POINT crosshairOffset{};
bool skeletonVisible = true;
bool boxVisible = true;
bool arrowVisible = true;

BOOL CALLBACK FindTargetWindow(HWND window, LPARAM data) {
    DWORD processId = 0;
    GetWindowThreadProcessId(window, &processId);
    if (processId == targetProcessId && IsWindowVisible(window)) {
        *reinterpret_cast<HWND*>(data) = window;
        return FALSE;
    }
    return TRUE;
}

void AlignOverlay() {
    if (!overlayWindow) return;

    HWND targetWindow = nullptr;
    EnumWindows(FindTargetWindow, reinterpret_cast<LPARAM>(&targetWindow));
    if (!targetWindow) {
        SetWindowPos(overlayWindow, HWND_TOPMOST, 0, 0,
            GetSystemMetrics(SM_CXSCREEN), GetSystemMetrics(SM_CYSCREEN),
            SWP_NOACTIVATE | SWP_SHOWWINDOW);
        return;
    }

    RECT client{};
    POINT origin{ 0, 0 };
    if (!GetClientRect(targetWindow, &client) || !ClientToScreen(targetWindow, &origin)) return;

    SetWindowPos(overlayWindow, HWND_TOPMOST, origin.x, origin.y,
        client.right - client.left, client.bottom - client.top,
        SWP_NOACTIVATE | SWP_SHOWWINDOW);
}

void DrawGeneratorBar(HDC dc, const GeneratorEspItem& item) {
    constexpr int barWidth = 60;
    constexpr int barHeight = 4;

    int cx = static_cast<int>(item.screen.x);
    int topY = static_cast<int>(item.screen.y);
    int leftX = cx - (barWidth / 2);
    int barTop = topY + 11;

    SetTextColor(dc, RGB(255, 255, 255));
    TextOutA(dc, leftX, topY, item.label.c_str(), static_cast<int>(item.label.size()));

    HBRUSH bgBrush = CreateSolidBrush(RGB(20, 20, 20));
    HPEN borderPen = CreatePen(PS_SOLID, 1, RGB(10, 10, 10));
    HGDIOBJ oldBrush = SelectObject(dc, bgBrush);
    HGDIOBJ oldPen = SelectObject(dc, borderPen);

    Rectangle(dc, leftX, barTop, leftX + barWidth, barTop + barHeight);

    int fillWidth = static_cast<int>(std::round((item.progress / 100.0f) * barWidth));
    fillWidth = std::clamp(fillWidth, 0, barWidth);

    if (fillWidth > 0) {
        HBRUSH fillBrush = CreateSolidBrush(item.color);
        HPEN nullPen = static_cast<HPEN>(GetStockObject(NULL_PEN));
        SelectObject(dc, fillBrush);
        SelectObject(dc, nullPen);

        Rectangle(dc, leftX + 1, barTop + 1, leftX + fillWidth, barTop + barHeight);

        SelectObject(dc, oldPen);
        DeleteObject(fillBrush);
    }

    SelectObject(dc, oldBrush);
    SelectObject(dc, oldPen);
    DeleteObject(bgBrush);
    DeleteObject(borderPen);
}

LRESULT CALLBACK OverlayWindowProc(HWND window, UINT message, WPARAM wParam, LPARAM lParam) {
    if (message == WM_PAINT) {
        PAINTSTRUCT paint{};
        HDC dc = BeginPaint(window, &paint);

        HBRUSH keyBrush = CreateSolidBrush(kTransparentKey);
        FillRect(dc, &paint.rcPaint, keyBrush);
        DeleteObject(keyBrush);

        SetBkMode(dc, TRANSPARENT);

        HFONT font = static_cast<HFONT>(GetStockObject(ANSI_VAR_FONT));
        HGDIOBJ oldFont = SelectObject(dc, font);

        if (crosshairVisible) {
            RECT client{};
            GetClientRect(window, &client);
            int centerX = (client.right - client.left) / 2 + crosshairOffset.x;
            int centerY = (client.bottom - client.top) / 2 + crosshairOffset.y;
            HBRUSH outlineBrush = CreateSolidBrush(RGB(1, 1, 1));
            HGDIOBJ oldBrush = SelectObject(dc, outlineBrush);
            Ellipse(dc, centerX - 3, centerY - 3, centerX + 4, centerY + 4);

            HBRUSH dotBrush = CreateSolidBrush(RGB(255, 255, 255));
            SelectObject(dc, dotBrush);
            Ellipse(dc, centerX - 2, centerY - 2, centerX + 3, centerY + 3);

            SelectObject(dc, oldBrush);
            DeleteObject(dotBrush);
            DeleteObject(outlineBrush);
        }

        for (const OverlayEntry& entry : entries) {
            HPEN pen = CreatePen(PS_SOLID, 2, entry.color);
            HGDIOBJ oldPen = SelectObject(dc, pen);
            HGDIOBJ oldBrush = SelectObject(dc, GetStockObject(NULL_BRUSH));

            int x = static_cast<int>(entry.screen.x);
            int y = static_cast<int>(entry.screen.y);
            int half = static_cast<int>(entry.halfSize);

            bool drawArrow = false;
            POINT tip{
                static_cast<LONG>(entry.direction.x),
                static_cast<LONG>(entry.direction.y)
            };
            POINT arrow[3]{};

            if (entry.hasDirection) {
                float dx = static_cast<float>(tip.x - x);
                float dy = static_cast<float>(tip.y - y);
                float length = std::sqrt(dx * dx + dy * dy);
                if (length >= 1.0f) {
                    dx /= length;
                    dy /= length;
                    arrow[0] = { tip.x, tip.y };
                    arrow[1] = {
                        static_cast<LONG>(tip.x - dx * 10.0f - dy * 4.0f),
                        static_cast<LONG>(tip.y - dy * 10.0f + dx * 4.0f)
                    };
                    arrow[2] = {
                        static_cast<LONG>(tip.x - dx * 10.0f + dy * 4.0f),
                        static_cast<LONG>(tip.y - dy * 10.0f - dx * 4.0f)
                    };
                    drawArrow = true;
                }
            }

            if (arrowVisible && drawArrow) {
                MoveToEx(dc, x, y, nullptr);
                LineTo(dc, tip.x, tip.y);
                HBRUSH arrowBrush = CreateSolidBrush(entry.color);
                HGDIOBJ oldArrowBrush = SelectObject(dc, arrowBrush);
                Polygon(dc, arrow, 3);
                SelectObject(dc, oldArrowBrush);
                DeleteObject(arrowBrush);
            }

            int left = x - half;
            int top = y - half;
            int right = x + half;
            int bottom = y + half;

            if (entry.hasBox) {
                left = static_cast<int>(std::floor(entry.boxLeft));
                top = static_cast<int>(std::floor(entry.boxTop));
                right = static_cast<int>(std::ceil(entry.boxRight));
                bottom = static_cast<int>(std::ceil(entry.boxBottom));
            }

            if (boxVisible) {
                Rectangle(dc, left, top, right, bottom);
            }

            SelectObject(dc, oldBrush);
            SelectObject(dc, oldPen);
            DeleteObject(pen);

            if (skeletonVisible && !entry.skeletonBones.empty()) {
                HPEN bonePen = CreatePen(PS_SOLID, 1, entry.color);
                HGDIOBJ oldBonePen = SelectObject(dc, bonePen);
                HBRUSH jointBrush = CreateSolidBrush(entry.color);
                HGDIOBJ oldJointBrush = SelectObject(dc, jointBrush);

                for (const OverlayBone& bone : entry.skeletonBones) {
                    if (!bone.valid) continue;
                    int fx = static_cast<int>(bone.from.x);
                    int fy = static_cast<int>(bone.from.y);
                    int tx = static_cast<int>(bone.to.x);
                    int ty = static_cast<int>(bone.to.y);

                    MoveToEx(dc, fx, fy, nullptr);
                    LineTo(dc, tx, ty);
                    Ellipse(dc, fx - 2, fy - 2, fx + 2, fy + 2);
                    Ellipse(dc, tx - 2, ty - 2, tx + 2, ty + 2);
                }

                SelectObject(dc, oldJointBrush);
                DeleteObject(jointBrush);
                SelectObject(dc, oldBonePen);
                DeleteObject(bonePen);
            }

            SetTextColor(dc, entry.color);
            TextOutA(dc, right + 4, top,
                entry.label.c_str(), static_cast<int>(entry.label.size()));
        }

        for (const GeneratorEspItem& genItem : generatorEntries) {
            DrawGeneratorBar(dc, genItem);
        }

        SelectObject(dc, oldFont);
        EndPaint(window, &paint);
        return 0;
    }
    if (message == WM_ERASEBKGND) return 1;
    if (message == WM_DESTROY) {
        PostQuitMessage(0);
        return 0;
    }
    return DefWindowProc(window, message, wParam, lParam);
}

} // namespace

bool CreateOverlayWindow(HINSTANCE instance, DWORD processId) {
    targetProcessId = processId;
    const char* className = "VDSkillCheckExternalOverlay";
    WNDCLASSA windowClass{};
    windowClass.lpfnWndProc = OverlayWindowProc;
    windowClass.hInstance = instance;
    windowClass.lpszClassName = className;
    windowClass.hCursor = LoadCursor(nullptr, IDC_ARROW);
    if (!RegisterClassA(&windowClass) && GetLastError() != ERROR_CLASS_ALREADY_EXISTS) {
        std::fprintf(stderr, "RegisterClassA failed: %lu\n", GetLastError());
        return false;
    }

    overlayWindow = CreateWindowExA(
        WS_EX_LAYERED | WS_EX_TRANSPARENT | WS_EX_TOPMOST | WS_EX_TOOLWINDOW | WS_EX_NOACTIVATE,
        className, "VDSkillCheck External Overlay", WS_POPUP,
        0, 0, GetSystemMetrics(SM_CXSCREEN), GetSystemMetrics(SM_CYSCREEN),
        nullptr, nullptr, instance, nullptr);
    if (!overlayWindow) {
        std::fprintf(stderr, "CreateWindowExA failed: %lu\n", GetLastError());
        return false;
    }

    SetLayeredWindowAttributes(overlayWindow, kTransparentKey, 0, LWA_COLORKEY);

    if (!SetWindowDisplayAffinity(overlayWindow, WDA_EXCLUDEFROMCAPTURE)) {
        std::fprintf(stderr, "SetWindowDisplayAffinity failed: %lu\n", GetLastError());
    }

    AlignOverlay();
    ShowWindow(overlayWindow, SW_SHOWNOACTIVATE);
    UpdateWindow(overlayWindow);
    return true;
}

void SetOverlayVisible(bool visible) {
    if (!overlayWindow) return;
    ShowWindow(overlayWindow, visible ? SW_SHOWNOACTIVATE : SW_HIDE);
}

void SetOverlayCrosshairVisible(bool visible) {
    crosshairVisible = visible;
    if (overlayWindow) InvalidateRect(overlayWindow, nullptr, TRUE);
}

void SetOverlayCrosshairOffset(int x, int y) {
    crosshairOffset = { x, y };
    if (overlayWindow) InvalidateRect(overlayWindow, nullptr, TRUE);
}

void SetOverlaySkeletonVisible(bool visible) {
    skeletonVisible = visible;
    if (overlayWindow) InvalidateRect(overlayWindow, nullptr, TRUE);
}

bool IsOverlaySkeletonVisible() {
    return skeletonVisible;
}

void SetOverlayBoxVisible(bool visible) {
    boxVisible = visible;
    if (overlayWindow) InvalidateRect(overlayWindow, nullptr, TRUE);
}

bool IsOverlayBoxVisible() {
    return boxVisible;
}

void SetOverlayArrowVisible(bool visible) {
    arrowVisible = visible;
    if (overlayWindow) InvalidateRect(overlayWindow, nullptr, TRUE);
}

bool IsOverlayArrowVisible() {
    return arrowVisible;
}

bool GetOverlayClientSize(int& width, int& height) {
    if (!overlayWindow) return false;

    RECT client{};
    if (!GetClientRect(overlayWindow, &client)) return false;
    width = client.right - client.left;
    height = client.bottom - client.top;
    return width > 0 && height > 0;
}

void UpdateOverlay(const std::vector<OverlayEntry>& newEntries) {
    entries = newEntries;
    if (overlayWindow) {
        ULONGLONG now = GetTickCount64();
        if (now - lastAlignment >= 250) {
            AlignOverlay();
            lastAlignment = now;
        }
        InvalidateRect(overlayWindow, nullptr, TRUE);
    }
}

void SetOverlayGenerators(const std::vector<GeneratorEspItem>& generators) {
    generatorEntries = generators;
    if (overlayWindow) {
        InvalidateRect(overlayWindow, nullptr, TRUE);
    }
}

void ProcessOverlayMessages() {
    MSG message{};
    while (PeekMessage(&message, nullptr, 0, 0, PM_REMOVE)) {
        TranslateMessage(&message);
        DispatchMessage(&message);
    }
}

void DestroyOverlay() {
    if (overlayWindow) DestroyWindow(overlayWindow);
    overlayWindow = nullptr;
    entries.clear();
    generatorEntries.clear();
}