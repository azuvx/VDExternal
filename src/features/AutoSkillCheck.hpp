#pragma once

#include "core/AppState.hpp"

namespace Features::AutoSkillCheck {

struct Settings {
    float goalOffsetDeg = 103.0f;
    int cooldownMs = 33;
    int holdMs = 25;
};

void PressSpace(int holdMs = 25);
void Update(const AppState& state, const Settings& settings = {});

} // namespace Features::AutoSkillCheck