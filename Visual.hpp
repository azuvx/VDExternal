#pragma once

#include <cstdint>
#include <vector>

struct OverlayBone;
struct OverlayVector2;

struct Vector3 {
	float x{};
	float y{};
	float z{};
};

bool WorldToScreen(uintptr_t workspace, const struct Vector3& world, struct OverlayVector2& screen);
void UpdateVisual(uintptr_t workspace, uintptr_t players, uintptr_t localPlayer);
uintptr_t GetNearestPlayer(uintptr_t players, uintptr_t localPlayer);