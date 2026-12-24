#include <windows.h>
#include <timeapi.h>
#include <chrono>
#include <iostream>
#include <string>
#include <vector>

#include "core/AppActions.hpp"
#include "core/AppState.hpp"
#include "core/Config.hpp"
#include "core/Keybinds.hpp"
#include "core/Memory.hpp"
#include "features/Aimbot.hpp"
#include "features/AutoSkillCheck.hpp"
#include "features/Crosshair.hpp"
#include "features/GeneratorEsp.hpp"
#include "features/Visual.hpp"
#include "roblox/Offsets.hpp"
#include "roblox/Roblox.hpp"
#include "ui/Overlay.hpp"
#include "ui/ToastNotification.hpp"

using Clock = std::chrono::steady_clock;

AppState gState;

int main() {
    constexpr const char* kProcessName = "RobloxPlayerBeta.exe";
    const DWORD pid = GetPID(kProcessName);
    if (!pid) {
        std::cerr << "Roblox not found!\n";
        std::cin.get();
        return 1;
    }

    const std::string version = Roblox::GetClientVersion(pid);
    if (version != Offsets::ClientVersion) {
        std::cerr << "Version mismatch: " << version << " != " << Offsets::ClientVersion << "\n";
        std::cin.get();
        return 1;
    }

    hProc = OpenProcess(PROCESS_VM_READ | PROCESS_QUERY_LIMITED_INFORMATION, FALSE, pid);
    if (!hProc) {
        std::cerr << "Failed to open handle\n";
        std::cin.get();
        return 1;
    }

    const std::string iniPath = Config::GetDefaultIniPath();

    KeybindRegistry keybinds;
    keybinds.InitDefaults();
    keybinds.LoadFromIni(iniPath);
    keybinds.SaveToIni(iniPath);
    keybinds.PrintMenu();

    gState.ptrs.base = GetModuleBase(pid, kProcessName);
    Roblox::RefreshPointers(gState);

    CreateOverlayWindow(GetModuleHandle(nullptr), pid);
    SetOverlayBoxVisible(gState.flags.boxEsp);
    SetOverlaySkeletonVisible(gState.flags.skeletonEsp);
    SetOverlayArrowVisible(gState.flags.arrowEsp);
    Features::Crosshair::ApplyToOverlay();

    auto lastVisualUpdate = Clock::now();
    auto lastGeneratorUpdate = Clock::now();
    std::vector<KeybindId> pressedKeys;

    timeBeginPeriod(1);
    while (gState.flags.running) {
        ProcessOverlayMessages();

        keybinds.PollPressed(pressedKeys);
        for (KeybindId id : pressedKeys) {
            AppActions::HandleKeybind(id, gState, [&lastGeneratorUpdate] {
                lastGeneratorUpdate = Clock::now() - std::chrono::milliseconds(250);
            });
            if (!gState.flags.running) break;
        }
        if (!gState.flags.running) break;

        Features::AutoSkillCheck::Update(gState);
        Features::Aimbot::Update(gState);

        const auto now = Clock::now();
        if (gState.flags.visualOverlay &&
            std::chrono::duration_cast<std::chrono::milliseconds>(now - lastVisualUpdate).count() >= 16) {
            Features::Visual::Update(gState.ptrs.workspace, gState.ptrs.players, gState.ptrs.localPlayer);
            lastVisualUpdate = now;
        }

        if (gState.flags.generatorEsp &&
            std::chrono::duration_cast<std::chrono::milliseconds>(now - lastGeneratorUpdate).count() >= 33) {
            std::vector<GeneratorEspItem> genItems;
            Features::GeneratorEsp::Collect(gState.ptrs.workspace, gState.ptrs.localPlayer, genItems);
            SetOverlayGenerators(genItems);
            lastGeneratorUpdate = now;
        }

        Sleep(8);
    }

    timeEndPeriod(1);
    DestroyOverlay();
    if (hProc) CloseHandle(hProc);
    return 0;
}