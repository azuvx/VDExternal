#pragma once

#include <cstdint>

struct GamePointers {
    uintptr_t base = 0;
    uintptr_t fakeDataModel = 0;
    uintptr_t dataModel = 0;
    uintptr_t workspace = 0;
    uintptr_t players = 0;
    uintptr_t localPlayer = 0;
    uintptr_t character = 0;
    uintptr_t humanoid = 0;
    uintptr_t playerGui = 0;

    struct SkillCheck {
        uintptr_t promptGui = 0;
        uintptr_t checkFolder = 0;
        uintptr_t goalObject = 0;
        uintptr_t lineObject = 0;
    } skillCheck;
};

struct FeatureFlags {
    bool running = true;
    bool autoSkillCheck = true;
    bool visualOverlay = true;
    bool skeletonEsp = true;
    bool generatorEsp = true;
    bool boxEsp = false;
    bool arrowEsp = true;
    bool lockFeatureEnabled = true;
    bool lockActive = false;
    bool spacePressed = false;
};

struct AppState {
    GamePointers ptrs;
    FeatureFlags flags;
};