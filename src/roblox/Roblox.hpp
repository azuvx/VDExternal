#pragma once

#include <cstdint>
#include <string>
#include <windows.h>

#include "core/AppState.hpp"
#include "core/Types.hpp"

namespace Roblox {

// Session & pointer resolution
bool RefreshPointers(AppState& state);
std::string GetClientVersion(DWORD pid);

// Hierarchy & entity queries
uintptr_t GetCurrentCamera(uintptr_t workspace);
uintptr_t GetCharacter(uintptr_t player);
uintptr_t GetHumanoid(uintptr_t character);
uintptr_t GetRootPart(uintptr_t humanoid);
uintptr_t GetPrimitive(uintptr_t player);
uintptr_t GetNearestPlayer(uintptr_t players, uintptr_t localPlayer);

// Position & team helpers
bool GetPosition(uintptr_t primitive, Vector3& outPos);
bool GetPlayerPosition(uintptr_t player, Vector3& outPos);
uintptr_t GetTeam(uintptr_t player);
bool IsSameTeam(uintptr_t playerA, uintptr_t playerB);

} // namespace Roblox