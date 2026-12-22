#include <iostream>
#include <windows.h>
#include <timeapi.h>
#include <chrono>
#include <array>
#include <vector>
#include <cmath>
#include <string>

#include "core/Memory.hpp"
#include "core/Offsets.hpp"
#include "ui/Overlay.hpp"
#include "features/Visual.hpp"
#include "features/GeneratorEsp.hpp"
#include "ui/ToastNotification.hpp"

#pragma comment(lib, "winmm.lib")

using namespace std;

uintptr_t Base = 0;
uintptr_t FakeDataModel = 0;
uintptr_t DataModel = 0;
uintptr_t Workspace = 0;
uintptr_t Players = 0;
uintptr_t LocalPlayer = 0;
uintptr_t Character = 0;
uintptr_t Humanoid = 0;
uintptr_t PlayerGui = 0;
uintptr_t SkillCheckPromptGui = 0;
uintptr_t CheckFolder = 0;
uintptr_t GoalObject = 0;
uintptr_t LineObject = 0;

bool Running = true;
bool AutoSkillCheck = true;
bool VisualOverlayEnabled = true;
bool SkeletonEspEnabled = true;
bool GeneratorEspEnabled = true;
bool lockFeatureEnabled = true;
bool Lock = false;
bool SpacePressed = false;
bool BoxEspEnabled = true;
bool ArrowEspEnabled = true;

BOOL WINAPI ConsoleHandler(DWORD signal);
string ReadRobloxStringLen(uintptr_t stringAddress, size_t capLimit = 256);
string ReadRobloxString(uintptr_t stringAddress);
string GetName(uintptr_t Instance);
uintptr_t FindChild(uintptr_t parent, const string& target);
uintptr_t FindDescendant(uintptr_t parent, const string& target, int depth = 4);
bool RefreshPointers();
void PressSpace();
void CenterConsoleWindow();
string GetRobloxVersion(DWORD pid);

static bool IsLikelyUserPointer(uintptr_t addr) {
    return addr >= 0x10000000000ULL && addr <= 0x7FFFFFFFFFFFULL;
}

void PrintMenu() {
    cout << "======================================================\n";
    cout << "              VIOLENCE DISTRICT EXTERNAL              \n";
    cout << "======================================================\n";
    cout << "[E]      : Lock Nearest Player (ON/OFF)\n";
    cout << "[F1]     : Auto Skill Check (ON/OFF)\n";
    cout << "[F2]     : Visual Overlay (ON/OFF)\n";
    cout << "[F3]     : Crosshair (CENTER/OFFSET/OFF)\n";
    cout << "[F4]     : Skeleton ESP (ON/OFF)\n";
    cout << "[F5]     : Box ESP (ON/OFF)\n";
    cout << "[F6]     : Direction Arrow (ON/OFF)\n";
    cout << "[F7]     : Enable/Disable Lock Feature (E)\n";
    cout << "[F8]     : Refresh Pointers\n";
    cout << "[INSERT] : Generator ESP (ON/OFF)\n";
    cout << "[END]    : Exit Program\n";
    cout << "======================================================\n";
}

void LockMouseToTarget(const OverlayVector2& target2D, float smooth = 4.0f, bool lockVertical = false) {
    int screenWidth = GetSystemMetrics(SM_CXSCREEN);
    int screenHeight = GetSystemMetrics(SM_CYSCREEN);

    float centerX = screenWidth / 2.0f;
    float centerY = screenHeight / 2.0f;

    float deltaX = target2D.x - centerX;
    float deltaY = lockVertical ? (target2D.y - centerY) : 0.0f;

    if (abs(deltaX) < 1.5f) {
        deltaX = 0.0f;
    }

    if (smooth > 1.0f) {
        deltaX /= smooth;
        if (lockVertical) deltaY /= smooth;
    }

    if (deltaX != 0.0f || deltaY != 0.0f) {
        mouse_event(MOUSEEVENTF_MOVE, static_cast<DWORD>(deltaX), static_cast<DWORD>(deltaY), 0, 0);
    }
}

void ProcessTargetTracking() {
    uintptr_t nearestPlayer = GetNearestPlayer(Players, LocalPlayer);
    if (!nearestPlayer) return;

    uintptr_t character = Read<uintptr_t>(nearestPlayer + Offsets::Player::ModelInstance);
    if (!character) return;

    uintptr_t nearestHumanoid = FindChild(character, "Humanoid");
    if (!nearestHumanoid) return;

    uintptr_t rootPart = Read<uintptr_t>(nearestHumanoid + Offsets::Humanoid::HumanoidRootPart);
    if (!rootPart) return;

    uintptr_t primitive = Read<uintptr_t>(rootPart + Offsets::BasePart::Primitive);
    if (!primitive) return;

    Vector3 position = Read<Vector3>(primitive + Offsets::Primitive::Position);

    OverlayVector2 target2D;
    if (WorldToScreen(Workspace, position, target2D)) {
        LockMouseToTarget(target2D, 3.0f, false);
    }
}

int main() {
    CenterConsoleWindow();
    SetConsoleCtrlHandler(ConsoleHandler, TRUE);

    const char* processName = "RobloxPlayerBeta.exe";
    DWORD pid = GetPID(processName);
    if (!pid) {
        cerr << "Roblox not found!\n";
        cerr << "Please make sure Roblox is running before starting this external.\n";
        cin.get();
        return 1;
    }
    if (GetRobloxVersion(pid) != Offsets::ClientVersion) {
        cerr << "Roblox version not supported!\n";
        cerr << "Current Roblox Version   : " << GetRobloxVersion(pid) << "\n";
        cerr << "Supported Roblox Version : " << Offsets::ClientVersion << "\n";
        cin.get();
        return 1;
    }
    cout << "Roblox Process ID: " << pid << "\n";
    cout << "Current Roblox Version   : " << GetRobloxVersion(pid) << "\n";
    cout << "Supported Roblox Version : " << Offsets::ClientVersion << "\n";

    hProc = OpenProcess(PROCESS_VM_READ, FALSE, pid);
    if (!hProc) {
        cerr << "Failed to open handle to Roblox\n";
        cin.get();
        return 1;
    }

    PrintMenu();
    ShowToast(L"External Aktif", L"Tekan END untuk keluar", ToastStatus::Neutral, 1400);

    Base = GetModuleBase(pid, processName);
    cout << "Roblox Base Address: 0x" << hex << Base << "\n";
    RefreshPointers();

    cout << "FakeDataModel: 0x" << hex << FakeDataModel << dec << endl;
    cout << "DataModel: 0x" << hex << DataModel << dec << endl;
    cout << "Workspace: 0x" << hex << Workspace << dec << endl;

    cout << "DataModel Name: " << GetName(DataModel) << endl;
    cout << "Workspace Name: " << GetName(Workspace) << endl;
    cout << "======================================================\n";
    cout << "LocalPlayer Name: " << GetName(LocalPlayer) << endl;

    CreateOverlayWindow(GetModuleHandle(nullptr), pid);
    SetOverlayBoxVisible(BoxEspEnabled);
    SetOverlaySkeletonVisible(SkeletonEspEnabled);
    SetOverlayArrowVisible(ArrowEspEnabled);

    auto lastSpaceTime = chrono::steady_clock::now();
    auto lastVisualUpdate = chrono::steady_clock::now();
    auto lastGeneratorUpdate = chrono::steady_clock::now();

    array<bool, 256> previousKeyStates{};
    auto wasKeyPressed = [&previousKeyStates](int virtualKey) {
        const bool isDown = (GetAsyncKeyState(virtualKey) & 0x8000) != 0;
        const bool wasPressed = isDown && !previousKeyStates[virtualKey];
        previousKeyStates[virtualKey] = isDown;
        return wasPressed;
    };

    timeBeginPeriod(1);
    while (Running) {
        ProcessOverlayMessages();

        if (GetAsyncKeyState(VK_END) & 0x8000) {
            Running = false;
            timeEndPeriod(1);
            DestroyOverlay();
            if (hProc) CloseHandle(hProc);
            return 0;
        }

        const bool f1Pressed = wasKeyPressed(VK_F1);
        const bool f2Pressed = wasKeyPressed(VK_F2);
        const bool f3Pressed = wasKeyPressed(VK_F3);
        const bool f4Pressed = wasKeyPressed(VK_F4);
        const bool f5Pressed = wasKeyPressed(VK_F5);
        const bool f6Pressed = wasKeyPressed(VK_F6);
        const bool f7Pressed = wasKeyPressed(VK_F7);
        const bool f8Pressed = wasKeyPressed(VK_F8);
        const bool insertPressed = wasKeyPressed(VK_INSERT);
        const bool ePressed = wasKeyPressed('E');

        if (f1Pressed) {
            AutoSkillCheck = !AutoSkillCheck;
            AutoSkillCheck
                ? ShowToast(L"Auto Skill Check Enabled", L"Tekan F1 lagi untuk menonaktifkan", ToastStatus::On, 1200)
                : ShowToast(L"Auto Skill Check Disabled", L"Tekan F1 lagi untuk mengaktifkan", ToastStatus::Off, 1200);
        }

        if (f2Pressed) {
            VisualOverlayEnabled = !VisualOverlayEnabled;
            SetOverlayVisible(VisualOverlayEnabled);
            VisualOverlayEnabled
                ? ShowToast(L"Visual Overlay Enabled", L"Tekan F2 lagi untuk menonaktifkan", ToastStatus::On, 1200)
                : ShowToast(L"Visual Overlay Disabled", L"Tekan F2 lagi untuk mengaktifkan", ToastStatus::Off, 1200);
        }

        if (f3Pressed) {
            static int crosshairState = 2;
            crosshairState = (crosshairState + 1) % 3;
            if (crosshairState == 0) {
                SetOverlayCrosshairOffset(0, 0);
                SetOverlayCrosshairVisible(true);
                ShowToast(L"Crosshair Center", L"Posisi: 0, 0", ToastStatus::On, 1200);
            } else if (crosshairState == 1) {
                SetOverlayCrosshairOffset(-10, -21);
                SetOverlayCrosshairVisible(true);
                ShowToast(L"Crosshair Offset", L"Posisi: -10, -21", ToastStatus::On, 1200);
            } else {
                SetOverlayCrosshairVisible(false);
                ShowToast(L"Crosshair Off", L"Tekan F3 untuk menampilkan", ToastStatus::Off, 1200);
            }
        }

        if (f4Pressed) {
            SkeletonEspEnabled = !SkeletonEspEnabled;
            SetOverlaySkeletonVisible(SkeletonEspEnabled);
            SkeletonEspEnabled
                ? ShowToast(L"Skeleton ESP Enabled", L"Tekan F4 lagi untuk menonaktifkan", ToastStatus::On, 1200)
                : ShowToast(L"Skeleton ESP Disabled", L"Tekan F4 lagi untuk mengaktifkan", ToastStatus::Off, 1200);
        }

        if (f5Pressed) {
            BoxEspEnabled = !BoxEspEnabled;
            SetOverlayBoxVisible(BoxEspEnabled);
            BoxEspEnabled
                ? ShowToast(L"Box ESP Enabled", L"Tekan F5 lagi untuk menonaktifkan", ToastStatus::On, 1200)
                : ShowToast(L"Box ESP Disabled", L"Tekan F5 lagi untuk mengaktifkan", ToastStatus::Off, 1200);
        }

        if (f6Pressed) {
            ArrowEspEnabled = !ArrowEspEnabled;
            SetOverlayArrowVisible(ArrowEspEnabled);
            ArrowEspEnabled
                ? ShowToast(L"Direction Arrow Enabled", L"Tekan F6 lagi untuk menonaktifkan", ToastStatus::On, 1200)
                : ShowToast(L"Direction Arrow Disabled", L"Tekan F6 lagi untuk mengaktifkan", ToastStatus::Off, 1200);
        }

        if (f7Pressed) {
            lockFeatureEnabled = !lockFeatureEnabled;
            if (!lockFeatureEnabled) {
                Lock = false;
            }
            lockFeatureEnabled
                ? ShowToast(L"Lock Feature Enabled", L"Fitur E dapat digunakan", ToastStatus::On, 1200)
                : ShowToast(L"Lock Feature Disabled", L"Fitur E dinonaktifkan", ToastStatus::Off, 1200);
        }

        if (f8Pressed) {
            bool ok = RefreshPointers();
            if (ok) {
                cout << "[F8] DataModel: 0x" << hex << DataModel
                     << " | Workspace: 0x" << Workspace
                     << " | LocalPlayer: 0x" << LocalPlayer << dec << endl;
                ShowToast(L"Refreshed", L"Semua pointer berhasil diperbarui", ToastStatus::Neutral, 1200);
            } else {
                cout << "[F8] Gagal membaca DataModel/Workspace baru\n";
                ShowToast(L"Refresh Gagal", L"Coba tekan F8 lagi setelah map load", ToastStatus::Off, 1200);
            }
        }

        if (insertPressed) {
            GeneratorEspEnabled = !GeneratorEspEnabled;
            if (!GeneratorEspEnabled) {
                SetOverlayGenerators({});
            } else {
                lastGeneratorUpdate = chrono::steady_clock::now() - chrono::milliseconds(250);
            }
            GeneratorEspEnabled
                ? ShowToast(L"Generator ESP Enabled", L"Tekan INSERT lagi untuk menonaktifkan", ToastStatus::On, 1200)
                : ShowToast(L"Generator ESP Disabled", L"Tekan INSERT lagi untuk mengaktifkan", ToastStatus::Off, 1200);
        }

        if (lockFeatureEnabled && ePressed) {
            Lock = !Lock;
        }

        if (AutoSkillCheck && GoalObject && LineObject) {
            float GoalRotation = Read<float>(GoalObject + Offsets::GuiObject::Rotation);
            float LineRotation = Read<float>(LineObject + Offsets::GuiObject::Rotation);

            float targetRotation = GoalRotation + 103.0f;

            auto currentTime = chrono::steady_clock::now();
            auto durationSinceLastPress = chrono::duration_cast<chrono::milliseconds>(currentTime - lastSpaceTime).count();

            if (LineRotation >= targetRotation && durationSinceLastPress >= 33) {
                PressSpace();
                lastSpaceTime = currentTime;
            }
        }

        if (Lock) {
            ProcessTargetTracking();
        }

        auto now = chrono::steady_clock::now();

        if (VisualOverlayEnabled && chrono::duration_cast<chrono::milliseconds>(now - lastVisualUpdate).count() >= 16) {
            UpdateVisual(Workspace, Players, LocalPlayer);
            lastVisualUpdate = now;
        }

        if (GeneratorEspEnabled && chrono::duration_cast<chrono::milliseconds>(now - lastGeneratorUpdate).count() >= 33) {
            std::vector<GeneratorEspItem> genItems;
            CollectGeneratorEsp(Workspace, LocalPlayer, genItems);
            SetOverlayGenerators(genItems);
            lastGeneratorUpdate = now;
        }

        Sleep(8);
    }

    DestroyOverlay();
    return 0;
}

void CenterConsoleWindow() {
    HWND consoleWindow = GetConsoleWindow();
    if (!consoleWindow) {
        cerr << "Gagal mendapatkan handle window console.\n";
        return;
    }

    constexpr int width = 800;
    constexpr int height = 600;
    const int x = (GetSystemMetrics(SM_CXSCREEN) - width) / 2;
    const int y = (GetSystemMetrics(SM_CYSCREEN) - height) / 2;

    if (!SetWindowPos(consoleWindow, nullptr, x, y, width, height,
                      SWP_NOZORDER | SWP_NOACTIVATE)) {
        cerr << "Gagal mengatur ukuran/posisi console. Error: "
             << GetLastError() << '\n';
    }
}

void PressSpace() {
    INPUT input = {};
    input.type = INPUT_KEYBOARD;

    input.ki.wVk = VK_SPACE;
    input.ki.wScan = MapVirtualKey(VK_SPACE, MAPVK_VK_TO_VSC);
    input.ki.dwFlags = KEYEVENTF_SCANCODE;

    SendInput(1, &input, sizeof(INPUT));
    Sleep(25);
    input.ki.dwFlags = KEYEVENTF_SCANCODE | KEYEVENTF_KEYUP;
    SendInput(1, &input, sizeof(INPUT));
}

BOOL WINAPI ConsoleHandler(DWORD signal) {
    if (signal == CTRL_CLOSE_EVENT || signal == CTRL_C_EVENT) {
        Running = false;
        Sleep(100);
        return TRUE;
    }
    return FALSE;
}

string GetRobloxVersion(DWORD pid) {
    HANDLE hProc = OpenProcess(PROCESS_QUERY_LIMITED_INFORMATION, FALSE, pid);
    if (!hProc) return "Unknown";

    char path[MAX_PATH];
    DWORD len = MAX_PATH;
    BOOL ok = QueryFullProcessImageNameA(hProc, 0, path, &len);
    CloseHandle(hProc);
    if (!ok) return "Unknown";

    std::string fullPath(path);

    size_t lastSlash = fullPath.find_last_of("\\/");
    if (lastSlash == std::string::npos) return "Unknown";

    size_t prevSlash = fullPath.find_last_of("\\/", lastSlash - 1);
    if (prevSlash == std::string::npos) return "Unknown";

    return fullPath.substr(prevSlash + 1, lastSlash - prevSlash - 1);
}

string ReadRobloxStringLen(uintptr_t stringAddress, size_t capLimit) {
    if (!IsLikelyUserPointer(stringAddress)) return "";

    uint64_t rawLen = Read<uint64_t>(stringAddress + 0x10);
    size_t length = static_cast<size_t>(rawLen & 0xFFFFFFFFULL);
    if (length == 0 || length > capLimit) return "";

    uintptr_t src = (length >= 16) ? Read<uintptr_t>(stringAddress) : stringAddress;
    if (!IsLikelyUserPointer(src)) return "";

    return ReadString(src, length);
}

string ReadRobloxString(uintptr_t stringAddress) {
    return ReadRobloxStringLen(stringAddress, 256);
}

string GetName(uintptr_t Instance) {
    if (!IsLikelyUserPointer(Instance)) return "";

    uintptr_t NameContainer = Read<uintptr_t>(Instance + Offsets::Instance::NameContainer);
    if (!IsLikelyUserPointer(NameContainer)) return "";

    return ReadRobloxStringLen(NameContainer + Offsets::Instance::Name, 256);
}

uintptr_t FindChild(uintptr_t parent, const string& target) {
    if (!parent) return 0;
    uintptr_t childrenStart = Read<uintptr_t>(parent + Offsets::Instance::ChildrenStart);
    if (!childrenStart) return 0;

    uintptr_t begin = Read<uintptr_t>(childrenStart);
    uintptr_t end = Read<uintptr_t>(childrenStart + Offsets::Instance::ChildrenEnd);

    for (uintptr_t p = begin; p < end; p += Offsets::Instance::ChildrenStride) {
        uintptr_t child = Read<uintptr_t>(p);
        if (!child) continue;
        if (GetName(child) == target) return child;
    }

    return 0;
}

uintptr_t FindDescendant(uintptr_t parent, const string& target, int depth) {
    if (!parent || depth < 0) return 0;

    uintptr_t childrenStart = Read<uintptr_t>(parent + Offsets::Instance::ChildrenStart);
    if (!childrenStart) return 0;

    uintptr_t begin = Read<uintptr_t>(childrenStart);
    uintptr_t end = Read<uintptr_t>(childrenStart + Offsets::Instance::ChildrenEnd);
    for (uintptr_t item = begin; item < end; item += Offsets::Instance::ChildrenStride) {
        uintptr_t child = Read<uintptr_t>(item);
        if (!child) continue;
        if (GetName(child) == target) return child;

        uintptr_t descendant = FindDescendant(child, target, depth - 1);
        if (descendant) return descendant;
    }

    return 0;
}

bool RefreshPointers() {
    if (!Base || !hProc) return false;

    uintptr_t fakeDm = Read<uintptr_t>(Base + Offsets::FakeDataModel::Pointer);
    if (!fakeDm) return false;

    uintptr_t dm = Read<uintptr_t>(fakeDm + Offsets::FakeDataModel::RealDataModel);
    if (!dm) return false;

    uintptr_t ws = Read<uintptr_t>(dm + Offsets::DataModel::Workspace);
    uintptr_t players = FindChild(dm, "Players");
    uintptr_t localPlr = players ? Read<uintptr_t>(players + Offsets::Player::LocalPlayer) : 0;

    uintptr_t charModel = localPlr ? Read<uintptr_t>(localPlr + Offsets::Player::ModelInstance) : 0;
    uintptr_t hum = charModel ? FindChild(charModel, "Humanoid") : 0;

    uintptr_t plrGui = localPlr ? FindChild(localPlr, "PlayerGui") : 0;
    uintptr_t skillGui = plrGui ? FindChild(plrGui, "SkillCheckPromptGui") : 0;
    uintptr_t checkFolder = skillGui ? FindChild(skillGui, "Check") : 0;
    uintptr_t goalObj = checkFolder ? FindChild(checkFolder, "Goal") : 0;
    uintptr_t lineObj = checkFolder ? FindChild(checkFolder, "Line") : 0;

    FakeDataModel = fakeDm;
    DataModel = dm;
    Workspace = ws;
    Players = players;
    LocalPlayer = localPlr;
    Character = charModel;
    Humanoid = hum;
    PlayerGui = plrGui;
    SkillCheckPromptGui = skillGui;
    CheckFolder = checkFolder;
    GoalObject = goalObj;
    LineObject = lineObj;

    return (DataModel != 0 && Workspace != 0);
}

/* Build:
if not exist build mkdir build
if not exist bin mkdir bin
windres assets/app.rc -O coff -o build/app_res.o
g++ -Isrc src/main.cpp src/ui/Overlay.cpp src/ui/ToastNotification.cpp src/features/Visual.cpp src/features/GeneratorEsp.cpp build/app_res.o -o bin/VDExternal.exe -std=c++17 -lpsapi -lgdiplus -lgdi32 -luser32 -lmsimg32 -lwinmm -static -static-libgcc -static-libstdc++
*/