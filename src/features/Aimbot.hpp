#pragma once

#include "core/AppState.hpp"

struct OverlayVector2;

namespace Features::Aimbot {

struct Settings {
    float smooth = 3.0f;
    bool lockVertical = false;
    float deadzonePx = 1.5f;
};

void LockMouseToTarget(
    const OverlayVector2& target2D,
    float smooth = 4.0f,
    bool lockVertical = false,
    float deadzonePx = 1.5f
);

void Update(const AppState& state, const Settings& settings = {});

} // namespace Features::Aimbot