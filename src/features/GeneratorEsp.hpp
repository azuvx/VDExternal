#pragma once

#include <windows.h>
#include <cstdint>
#include <string>
#include <vector>

#include "ui/Overlay.hpp"
#include "core/Types.hpp"

struct GeneratorEspItem {
    std::string label;
    OverlayVector2 screen{};
    float progress = 0.0f;
    float distance = 0.0f;
    COLORREF color = RGB(46, 204, 113);
};

namespace Features::GeneratorEsp {

void Collect(uintptr_t workspace, uintptr_t localPlayer, std::vector<GeneratorEspItem>& outItems);

} // namespace Features::GeneratorEsp