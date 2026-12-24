#include "roblox/Roblox.hpp"

#include <cmath>
#include <limits>

#include "core/Memory.hpp"
#include "roblox/Instance.hpp"
#include "roblox/Offsets.hpp"

namespace {

inline bool IsValidPosition(const Vector3& pos) {
    if (!std::isfinite(pos.x) || !std::isfinite(pos.y) || !std::isfinite(pos.z)) {
        return false;
    }
    constexpr float kMaxCoord = 100000.0f;
    return std::fabs(pos.x) <= kMaxCoord &&
           std::fabs(pos.y) <= kMaxCoord &&
           std::fabs(pos.z) <= kMaxCoord;
}

} // namespace

namespace Roblox {

bool RefreshPointers(AppState& state) {
    if (!hProc) return false;

    constexpr const char* kProcessName = "RobloxPlayerBeta.exe";
    DWORD pid = GetProcessId(hProc);
    uintptr_t moduleBase = 0;
    if (pid != 0) {
        moduleBase = GetModuleBase(pid, kProcessName);
    }
    if (!RobloxInstance::IsValidUserPointer(moduleBase)) {
        moduleBase = state.ptrs.base;
    }
    if (!RobloxInstance::IsValidUserPointer(moduleBase)) {
        return false;
    }

    uintptr_t fakeDm = Read<uintptr_t>(moduleBase + Offsets::FakeDataModel::Pointer);
    if (!RobloxInstance::IsValidUserPointer(fakeDm)) return false;

    uintptr_t dm = Read<uintptr_t>(fakeDm + Offsets::FakeDataModel::RealDataModel);
    if (!RobloxInstance::IsValidUserPointer(dm)) return false;

    uintptr_t ws = Read<uintptr_t>(dm + Offsets::DataModel::Workspace);
    uintptr_t players = RobloxInstance::FindChild(dm, "Players");
    uintptr_t localPlr = players ? Read<uintptr_t>(players + Offsets::Player::LocalPlayer) : 0;

    uintptr_t charModel = localPlr ? GetCharacter(localPlr) : 0;
    uintptr_t hum = charModel ? GetHumanoid(charModel) : 0;

    uintptr_t plrGui = localPlr ? RobloxInstance::FindChild(localPlr, "PlayerGui") : 0;
    uintptr_t skillGui = plrGui ? RobloxInstance::FindChild(plrGui, "SkillCheckPromptGui") : 0;
    uintptr_t checkFolder = skillGui ? RobloxInstance::FindChild(skillGui, "Check") : 0;
    uintptr_t goalObj = checkFolder ? RobloxInstance::FindChild(checkFolder, "Goal") : 0;
    uintptr_t lineObj = checkFolder ? RobloxInstance::FindChild(checkFolder, "Line") : 0;

    state.ptrs.base = moduleBase;
    state.ptrs.fakeDataModel = fakeDm;
    state.ptrs.dataModel = dm;
    state.ptrs.workspace = ws;
    state.ptrs.players = players;
    state.ptrs.localPlayer = localPlr;
    state.ptrs.character = charModel;
    state.ptrs.humanoid = hum;
    state.ptrs.playerGui = plrGui;

    state.ptrs.skillCheck.promptGui = skillGui;
    state.ptrs.skillCheck.checkFolder = checkFolder;
    state.ptrs.skillCheck.goalObject = goalObj;
    state.ptrs.skillCheck.lineObject = lineObj;

    return RobloxInstance::IsValidUserPointer(state.ptrs.dataModel) &&
           RobloxInstance::IsValidUserPointer(state.ptrs.workspace);
}

std::string GetClientVersion(DWORD pid) {
    HANDLE proc = OpenProcess(PROCESS_QUERY_LIMITED_INFORMATION, FALSE, pid);
    if (!proc) return "Unknown";

    char path[MAX_PATH]{};
    DWORD len = MAX_PATH;
    BOOL ok = QueryFullProcessImageNameA(proc, 0, path, &len);
    CloseHandle(proc);
    if (!ok) return "Unknown";

    std::string fullPath(path);
    size_t lastSlash = fullPath.find_last_of("\\/");
    if (lastSlash == std::string::npos) return "Unknown";

    size_t prevSlash = fullPath.find_last_of("\\/", lastSlash - 1);
    if (prevSlash == std::string::npos) return "Unknown";

    return fullPath.substr(prevSlash + 1, lastSlash - prevSlash - 1);
}

uintptr_t GetCurrentCamera(uintptr_t workspace) {
    if (!RobloxInstance::IsValidUserPointer(workspace)) return 0;
    uintptr_t camera = Read<uintptr_t>(workspace + Offsets::Workspace::CurrentCamera);
    return RobloxInstance::IsValidUserPointer(camera) ? camera : 0;
}

uintptr_t GetCharacter(uintptr_t player) {
    if (!RobloxInstance::IsValidUserPointer(player)) return 0;
    uintptr_t character = Read<uintptr_t>(player + Offsets::Player::ModelInstance);
    return RobloxInstance::IsValidUserPointer(character) ? character : 0;
}

uintptr_t GetHumanoid(uintptr_t character) {
    if (!RobloxInstance::IsValidUserPointer(character)) return 0;
    uintptr_t humanoid = RobloxInstance::FindChild(character, "Humanoid");
    return RobloxInstance::IsValidUserPointer(humanoid) ? humanoid : 0;
}

uintptr_t GetRootPart(uintptr_t humanoid) {
    if (!RobloxInstance::IsValidUserPointer(humanoid)) return 0;
    uintptr_t rootPart = Read<uintptr_t>(humanoid + Offsets::Humanoid::HumanoidRootPart);
    return RobloxInstance::IsValidUserPointer(rootPart) ? rootPart : 0;
}

uintptr_t GetPrimitive(uintptr_t player) {
    uintptr_t character = GetCharacter(player);
    if (!character) return 0;

    uintptr_t humanoid = GetHumanoid(character);
    if (!humanoid) return 0;

    uintptr_t rootPart = GetRootPart(humanoid);
    if (!rootPart) return 0;

    uintptr_t primitive = Read<uintptr_t>(rootPart + Offsets::BasePart::Primitive);
    return RobloxInstance::IsValidUserPointer(primitive) ? primitive : 0;
}

uintptr_t GetNearestPlayer(uintptr_t players, uintptr_t localPlayer) {
    if (!RobloxInstance::IsValidUserPointer(players) ||
        !RobloxInstance::IsValidUserPointer(localPlayer)) {
        return 0;
    }

    Vector3 localPosition{};
    if (!GetPlayerPosition(localPlayer, localPosition)) return 0;

    uintptr_t nearestPlayer = 0;
    float nearestDistance = std::numeric_limits<float>::max();

    for (uintptr_t player : RobloxInstance::GetChildren(players)) {
        if (!player || player == localPlayer) continue;

        Vector3 position{};
        if (!GetPlayerPosition(player, position)) continue;

        float dx = position.x - localPosition.x;
        float dy = position.y - localPosition.y;
        float dz = position.z - localPosition.z;
        float distanceSq = dx * dx + dy * dy + dz * dz;

        if (distanceSq < nearestDistance) {
            nearestDistance = distanceSq;
            nearestPlayer = player;
        }
    }

    return nearestPlayer;
}

bool GetPosition(uintptr_t primitive, Vector3& outPos) {
    if (!RobloxInstance::IsValidUserPointer(primitive)) return false;
    Vector3 pos = Read<Vector3>(primitive + Offsets::Primitive::Position);
    if (!IsValidPosition(pos)) return false;
    outPos = pos;
    return true;
}

bool GetPlayerPosition(uintptr_t player, Vector3& outPos) {
    uintptr_t primitive = GetPrimitive(player);
    if (!primitive) return false;
    return GetPosition(primitive, outPos);
}

uintptr_t GetTeam(uintptr_t player) {
    if (!RobloxInstance::IsValidUserPointer(player)) return 0;
    uintptr_t team = Read<uintptr_t>(player + Offsets::Player::Team);
    return RobloxInstance::IsValidUserPointer(team) ? team : 0;
}

bool IsSameTeam(uintptr_t playerA, uintptr_t playerB) {
    uintptr_t teamA = GetTeam(playerA);
    uintptr_t teamB = GetTeam(playerB);
    return teamA != 0 && teamA == teamB;
}

} // namespace Roblox