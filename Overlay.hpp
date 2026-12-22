#pragma once

#include <windows.h>
#include <string>
#include <vector>

struct OverlayVector2 {
    float x = 0.0f;
    float y = 0.0f;
};

struct OverlayBone {
    OverlayVector2 from{};
    OverlayVector2 to{};
    bool valid = false;
};

struct OverlayEntry {
    std::string label;
    OverlayVector2 screen{};
    float halfSize = 10.0f;
    bool hasBox = false;
    float boxLeft = 0.0f;
    float boxTop = 0.0f;
    float boxRight = 0.0f;
    float boxBottom = 0.0f;
    COLORREF color = RGB(255, 255, 255);
    OverlayVector2 direction{};
    bool hasDirection = false;
    std::vector<OverlayBone> skeletonBones;
};

struct GeneratorEspItem;

bool CreateOverlayWindow(HINSTANCE instance, DWORD processId);
void SetOverlayVisible(bool visible);
void SetOverlayCrosshairVisible(bool visible);
void SetOverlayCrosshairOffset(int x, int y);
void SetOverlaySkeletonVisible(bool visible);
bool IsOverlaySkeletonVisible();
bool GetOverlayClientSize(int& width, int& height);
void UpdateOverlay(const std::vector<OverlayEntry>& newEntries);
void SetOverlayGenerators(const std::vector<GeneratorEspItem>& generators);
void ProcessOverlayMessages();
void DestroyOverlay();
void SetOverlayBoxVisible(bool visible);
bool IsOverlayBoxVisible();
void SetOverlayArrowVisible(bool visible);
bool IsOverlayArrowVisible();