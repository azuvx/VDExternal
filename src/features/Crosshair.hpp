#pragma once

namespace Features::Crosshair {

enum class Mode {
    Off = 0,
    Center = 1
};

void Toggle();
Mode GetMode();
void ApplyToOverlay();

} // namespace Features::Crosshair