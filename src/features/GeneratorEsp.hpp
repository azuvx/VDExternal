#pragma once

#include <windows.h>
#include <cstdint>
#include <string>
#include <vector>

#include "ui/Overlay.hpp"
#include "core/Types.hpp"

bool WorldToScreen(uintptr_t workspace, const Vector3& world, OverlayVector2& screen);

struct GeneratorEspItem {
    std::string label;
    OverlayVector2 screen{};
    float progress = 0.0f;
    float distance = 0.0f;
    COLORREF color = RGB(46, 204, 113);
};

void CollectGeneratorEsp(uintptr_t workspace, uintptr_t localPlayer, std::vector<GeneratorEspItem>& outItems);