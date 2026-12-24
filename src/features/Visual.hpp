#pragma once

#include <cstdint>
#include "core/Types.hpp"

struct OverlayBone;
struct OverlayVector2;

namespace Features::Visual {

bool WorldToScreen(uintptr_t workspace, const struct Vector3& world, struct OverlayVector2& screen);
void Update(uintptr_t workspace, uintptr_t players, uintptr_t localPlayer);

} // namespace Features::Visual