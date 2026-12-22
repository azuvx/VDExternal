#pragma once

#include <cstdint>
#include "core/Types.hpp"

struct OverlayBone;
struct OverlayVector2;

bool WorldToScreen(uintptr_t workspace, const struct Vector3& world, struct OverlayVector2& screen);
void UpdateVisual(uintptr_t workspace, uintptr_t players, uintptr_t localPlayer);
uintptr_t GetNearestPlayer(uintptr_t players, uintptr_t localPlayer);