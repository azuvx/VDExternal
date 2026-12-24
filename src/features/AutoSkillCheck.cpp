#include "features/AutoSkillCheck.hpp"

#include <chrono>
#include <cmath>
#include <windows.h>

#include "core/Memory.hpp"
#include "roblox/Instance.hpp"
#include "roblox/Offsets.hpp"

namespace Features::AutoSkillCheck {

void PressSpace(int holdMs) {
    INPUT input{};
    input.type = INPUT_KEYBOARD;

    input.ki.wVk = VK_SPACE;
    input.ki.wScan = static_cast<WORD>(MapVirtualKey(VK_SPACE, MAPVK_VK_TO_VSC));
    input.ki.dwFlags = KEYEVENTF_SCANCODE;

    SendInput(1, &input, sizeof(INPUT));
    if (holdMs > 0) {
        Sleep(static_cast<DWORD>(holdMs));
    }
    input.ki.dwFlags = KEYEVENTF_SCANCODE | KEYEVENTF_KEYUP;
    SendInput(1, &input, sizeof(INPUT));
}

void Update(const AppState& state, const Settings& settings) {
    if (!state.flags.autoSkillCheck) {
        return;
    }

    const uintptr_t goalObj = state.ptrs.skillCheck.goalObject;
    const uintptr_t lineObj = state.ptrs.skillCheck.lineObject;
    if (!RobloxInstance::IsValidUserPointer(goalObj) ||
        !RobloxInstance::IsValidUserPointer(lineObj)) {
        return;
    }

    const float goalRotation = Read<float>(goalObj + Offsets::GuiObject::Rotation);
    const float lineRotation = Read<float>(lineObj + Offsets::GuiObject::Rotation);
    if (!std::isfinite(goalRotation) || !std::isfinite(lineRotation)) {
        return;
    }

    const float targetRotation = goalRotation + settings.goalOffsetDeg;

    using Clock = std::chrono::steady_clock;
    static auto lastSpaceTime = Clock::now() - std::chrono::milliseconds(settings.cooldownMs);

    const auto now = Clock::now();
    const auto elapsedMs = std::chrono::duration_cast<std::chrono::milliseconds>(now - lastSpaceTime).count();

    if (lineRotation >= targetRotation && elapsedMs >= settings.cooldownMs) {
        PressSpace(settings.holdMs);
        lastSpaceTime = now;
    }
}

} // namespace Features::AutoSkillCheck