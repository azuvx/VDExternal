#include "features/Aimbot.hpp"

#include <cmath>
#include <windows.h>

#include "core/Memory.hpp"
#include "features/Visual.hpp"
#include "roblox/Instance.hpp"
#include "roblox/Offsets.hpp"
#include "roblox/Roblox.hpp"
#include "ui/Overlay.hpp"

namespace Features::Aimbot {

void LockMouseToTarget(const OverlayVector2& target2D, float smooth, bool lockVertical, float deadzonePx) {
    const int screenWidth = GetSystemMetrics(SM_CXSCREEN);
    const int screenHeight = GetSystemMetrics(SM_CYSCREEN);

    const float centerX = screenWidth / 2.0f;
    const float centerY = screenHeight / 2.0f;

    float deltaX = target2D.x - centerX;
    float deltaY = lockVertical ? (target2D.y - centerY) : 0.0f;

    if (std::abs(deltaX) < deadzonePx) {
        deltaX = 0.0f;
    }

    if (smooth > 1.0f) {
        deltaX /= smooth;
        if (lockVertical) {
            deltaY /= smooth;
        }
    }

    if (deltaX != 0.0f || deltaY != 0.0f) {
        mouse_event(MOUSEEVENTF_MOVE, static_cast<DWORD>(deltaX), static_cast<DWORD>(deltaY), 0, 0);
    }
}

void Update(const AppState& state, const Settings& settings) {
    if (!state.flags.lockFeatureEnabled || !state.flags.lockActive) {
        return;
    }
    if (!RobloxInstance::IsValidUserPointer(state.ptrs.workspace) ||
        !RobloxInstance::IsValidUserPointer(state.ptrs.players) ||
        !RobloxInstance::IsValidUserPointer(state.ptrs.localPlayer)) {
        return;
    }

    const uintptr_t nearestPlayer = Roblox::GetNearestPlayer(state.ptrs.players, state.ptrs.localPlayer);
    if (!nearestPlayer) return;

    Vector3 position{};
    if (!Roblox::GetPlayerPosition(nearestPlayer, position)) return;

    OverlayVector2 target2D{};
    if (Features::Visual::WorldToScreen(state.ptrs.workspace, position, target2D)) {
        LockMouseToTarget(target2D, settings.smooth, settings.lockVertical, settings.deadzonePx);
    }
}

} // namespace Features::Aimbot