#include "GeneratorEsp.hpp"

#include "core/Memory.hpp"
#include "core/Offsets.hpp"
#include "features/Visual.hpp"

#include <algorithm>
#include <array>
#include <cctype>
#include <cmath>
#include <cstdio>
#include <cstring>
#include <unordered_map>

namespace {

constexpr std::array<const char*, 6> kValidGeneratorContainers = {
    "new Generators",
    "new Generator",
    "Generators",
    "Generator",
    "Gens",
    "Gen"
};

constexpr float kMaxEspDistance = 250.0f;
constexpr float kMaxEspDistanceSq = kMaxEspDistance * kMaxEspDistance;
constexpr ULONGLONG kHeavyScanIntervalMs = 200;

struct GeneratorProgressCache {
    float lastShownPercent = 0.0f;
    int zeroStreak = 0;
    bool completed = false;
    bool hasPos = false;
    Vector3 lastPos{};
};

struct CachedGeneratorWorldData {
    uintptr_t instance = 0;
    Vector3 worldPos{};
    float progress = 0.0f;
    COLORREF color = RGB(46, 204, 113);
    bool completed = false;
};

inline bool IsValidUserPointer(uintptr_t ptr) {
    return ptr >= 0x10000ULL && ptr < 0x7FFFFFFFFFFFULL;
}

inline bool IsValidVec3(const Vector3& v) {
    if (!std::isfinite(v.x) || !std::isfinite(v.y) || !std::isfinite(v.z)) {
        return false;
    }
    constexpr float kMaxCoord = 100000.0f;
    return std::fabs(v.x) <= kMaxCoord &&
           std::fabs(v.y) <= kMaxCoord &&
           std::fabs(v.z) <= kMaxCoord;
}

inline char ToLowerAscii(char c) {
    return static_cast<char>(std::tolower(static_cast<unsigned char>(c)));
}

bool EqualsIgnoreCase(const std::string& a, const char* b) {
    if (!b) return false;
    size_t i = 0;
    while (i < a.size() && b[i] != '\0') {
        if (ToLowerAscii(a[i]) != ToLowerAscii(b[i])) {
            return false;
        }
        ++i;
    }
    return i == a.size() && b[i] == '\0';
}

bool StartsWithIgnoreCase(const std::string& s, const char* prefix) {
    if (!prefix) return false;
    size_t i = 0;
    while (prefix[i] != '\0') {
        if (i >= s.size() || ToLowerAscii(s[i]) != ToLowerAscii(prefix[i])) {
            return false;
        }
        ++i;
    }
    return true;
}

bool IsValidGeneratorContainer(const std::string& name) {
    for (const char* validName : kValidGeneratorContainers) {
        if (name == validName) {
            return true;
        }
    }
    return false;
}

bool LooksLikeGeneratorInstance(const std::string& name) {
    if (name.empty()) {
        return false;
    }
    return EqualsIgnoreCase(name, "gen") ||
           EqualsIgnoreCase(name, "generator") ||
           EqualsIgnoreCase(name, "generators") ||
           StartsWithIgnoreCase(name, "gen_") ||
           StartsWithIgnoreCase(name, "gen ") ||
           StartsWithIgnoreCase(name, "generator");
}

std::vector<uintptr_t> GetInstanceChildren(uintptr_t parent) {
    std::vector<uintptr_t> result;
    if (!IsValidUserPointer(parent)) {
        return result;
    }

    uintptr_t children = Read<uintptr_t>(parent + Offsets::Instance::ChildrenStart);
    if (!IsValidUserPointer(children)) {
        return result;
    }

    uintptr_t begin = Read<uintptr_t>(children);
    uintptr_t end = Read<uintptr_t>(children + Offsets::Instance::ChildrenEnd);
    if (!IsValidUserPointer(begin) || !IsValidUserPointer(end) || end <= begin) {
        return result;
    }

    size_t count = (end - begin) / 0x10;
    if (count > 1024) {
        count = 1024;
    }

    result.reserve(count);
    for (size_t i = 0; i < count; ++i) {
        uintptr_t child = Read<uintptr_t>(begin + i * 0x10);
        if (IsValidUserPointer(child)) {
            result.push_back(child);
        }
    }

    return result;
}

std::string ReadInstanceNameSafe(uintptr_t instance) {
    if (!IsValidUserPointer(instance)) {
        return {};
    }

    uintptr_t nameContainer = Read<uintptr_t>(instance + Offsets::Instance::NameContainer);
    if (!IsValidUserPointer(nameContainer)) {
        return {};
    }

    uintptr_t stringAddress = nameContainer + Offsets::Instance::Name;
    size_t length = Read<size_t>(stringAddress + Offsets::Misc::StringLength);
    if (length == 0 || length > 128) {
        return {};
    }

    if (length >= 16) {
        stringAddress = Read<uintptr_t>(stringAddress);
        if (!IsValidUserPointer(stringAddress)) {
            return {};
        }
    }

    return ReadString(stringAddress, length);
}

bool MatchesAttributeName(uintptr_t namePtr, const char* target) {
    if (!IsValidUserPointer(namePtr) || !target) {
        return false;
    }

    char buf[32]{};
    if (!ReadProcessMemory(hProc, reinterpret_cast<LPCVOID>(namePtr), buf, sizeof(buf) - 1, nullptr)) {
        return false;
    }
    buf[sizeof(buf) - 1] = '\0';
    if (std::strcmp(buf, target) == 0) {
        return true;
    }

    size_t len = Read<size_t>(namePtr + Offsets::Misc::StringLength);
    if (len > 0 && len < sizeof(buf)) {
        uintptr_t strAddr = (len >= 16) ? Read<uintptr_t>(namePtr) : namePtr;
        if (IsValidUserPointer(strAddr)) {
            char sbuf[32]{};
            if (ReadProcessMemory(hProc, reinterpret_cast<LPCVOID>(strAddr), sbuf, len, nullptr)) {
                sbuf[len] = '\0';
                return std::strcmp(sbuf, target) == 0;
            }
        }
    }

    return false;
}

uintptr_t FindChildByName(const std::vector<uintptr_t>& children, const char* targetName) {
    for (uintptr_t child : children) {
        if (ReadInstanceNameSafe(child) == targetName) {
            return child;
        }
    }
    return 0;
}

bool TryGetValidPrimitive(uintptr_t part, uintptr_t& outPrim, Vector3& outPos) {
    outPrim = 0;
    if (!IsValidUserPointer(part)) {
        return false;
    }

    uintptr_t prim = Read<uintptr_t>(part + Offsets::BasePart::Primitive);
    if (!IsValidUserPointer(prim)) {
        return false;
    }

    Vector3 pos = Read<Vector3>(prim + Offsets::Primitive::Position);
    if (!IsValidVec3(pos)) {
        return false;
    }

    outPrim = prim;
    outPos = pos;
    return true;
}

bool FindPrimaryGeneratorPosition(uintptr_t instance, Vector3& outPos, int depth = 0) {
    if (!IsValidUserPointer(instance) || depth > 3) {
        return false;
    }

    uintptr_t prim = 0;
    uintptr_t primaryPart = Read<uintptr_t>(instance + Offsets::Model::PrimaryPart);
    if (IsValidUserPointer(primaryPart) && TryGetValidPrimitive(primaryPart, prim, outPos)) {
        return true;
    }

    const auto children = GetInstanceChildren(instance);
    for (uintptr_t child : children) {
        if (TryGetValidPrimitive(child, prim, outPos)) {
            return true;
        }
    }

    for (uintptr_t child : children) {
        if (FindPrimaryGeneratorPosition(child, outPos, depth + 1)) {
            return true;
        }
    }

    return TryGetValidPrimitive(instance, prim, outPos);
}

float NormalizeProgressPercent(float raw) {
    if (!std::isfinite(raw)) {
        return 0.0f;
    }
    if (raw > 0.0f && raw <= 1.0f) {
        raw *= 100.0f;
    }
    return std::clamp(raw, 0.0f, 100.0f);
}

bool TryReadRepairProgressAttribute(uintptr_t instance, float& outPercent) {
    if (!IsValidUserPointer(instance)) {
        return false;
    }

    constexpr uintptr_t kComponentsOffset = 0x38;
    constexpr uintptr_t kComponentSize = 0x10;
    constexpr uintptr_t kAttributeList = 0x8;
    constexpr uintptr_t kAttributeSize = 0x58;
    constexpr uintptr_t kAttributeKey = 0x0;
    constexpr uintptr_t kAttributeValue = 0x18;

    uintptr_t component = Read<uintptr_t>(instance + kComponentsOffset);
    if (!IsValidUserPointer(component)) {
        return false;
    }

    uintptr_t start = Read<uintptr_t>(component);
    uintptr_t end = Read<uintptr_t>(component + 0x8);
    if (!IsValidUserPointer(start) || !IsValidUserPointer(end) || end <= start) {
        return false;
    }

    uintptr_t componentBytes = end - start;
    if (componentBytes > 0x4000 || (componentBytes % kComponentSize) != 0) {
        return false;
    }

    for (uintptr_t index = 0; index < componentBytes; index += kComponentSize) {
        uintptr_t entry = Read<uintptr_t>(start + index);
        if (!IsValidUserPointer(entry)) {
            continue;
        }

        uintptr_t listing = Read<uintptr_t>(entry + kAttributeList);
        if (!IsValidUserPointer(listing)) {
            continue;
        }

        for (size_t attrIdx = 0; attrIdx < 32; ++attrIdx) {
            uintptr_t attr = listing + attrIdx * kAttributeSize;
            uintptr_t namePtr = Read<uintptr_t>(attr + kAttributeKey);
            if (!IsValidUserPointer(namePtr)) {
                break;
            }

            if (!MatchesAttributeName(namePtr, "RepairProgress")) {
                continue;
            }

            uintptr_t valueAddr = attr + kAttributeValue;
            float fVal = Read<float>(valueAddr);
            if (std::isfinite(fVal) && fVal >= 0.0f && fVal <= 100.0f) {
                outPercent = NormalizeProgressPercent(fVal);
                return true;
            }

            double dVal = Read<double>(valueAddr);
            if (std::isfinite(dVal) && dVal >= 0.0 && dVal <= 100.0) {
                outPercent = NormalizeProgressPercent(static_cast<float>(dVal));
                return true;
            }

            int32_t iVal = Read<int32_t>(valueAddr);
            if (iVal >= 0 && iVal <= 100) {
                outPercent = static_cast<float>(iVal);
                return true;
            }
        }
    }

    return false;
}

bool HasPositionShifted(const Vector3& a, const Vector3& b) {
    float dx = a.x - b.x;
    float dy = a.y - b.y;
    float dz = a.z - b.z;
    return (dx * dx + dy * dy + dz * dz) > 25.0f;
}

float SmoothRepairProgress(uintptr_t genKey, const Vector3& worldPos, float rawPercent, bool readOk) {
    static std::unordered_map<uintptr_t, GeneratorProgressCache> s_progressCache;
    auto& state = s_progressCache[genKey];

    if (!state.hasPos) {
        state.lastPos = worldPos;
        state.hasPos = true;
    } else if (HasPositionShifted(state.lastPos, worldPos)) {
        state.lastShownPercent = 0.0f;
        state.zeroStreak = 0;
        state.completed = false;
        state.lastPos = worldPos;
    }

    if (state.completed) {
        return 100.0f;
    }

    if (!readOk || !std::isfinite(rawPercent)) {
        return state.lastShownPercent;
    }

    float normalized = NormalizeProgressPercent(rawPercent);

    if (normalized >= 99.5f) {
        state.completed = true;
        state.lastShownPercent = 100.0f;
        state.zeroStreak = 0;
        return 100.0f;
    }

    if (normalized <= 0.01f && state.lastShownPercent > 1.0f) {
        state.zeroStreak++;
        if (state.zeroStreak < 3) {
            return state.lastShownPercent;
        }
    } else {
        state.zeroStreak = 0;
    }

    state.lastShownPercent = normalized;
    return state.lastShownPercent;
}

bool TryGetLocalPlayerPosition(uintptr_t localPlayer, Vector3& outPos) {
    if (!IsValidUserPointer(localPlayer)) {
        return false;
    }

    uintptr_t localChar = Read<uintptr_t>(localPlayer + Offsets::Player::ModelInstance);
    const auto charChildren = GetInstanceChildren(localChar);
    uintptr_t localHum = FindChildByName(charChildren, "Humanoid");
    uintptr_t localRoot = localHum ? Read<uintptr_t>(localHum + Offsets::Humanoid::HumanoidRootPart) : 0;
    uintptr_t localPrim = 0;
    return TryGetValidPrimitive(localRoot, localPrim, outPos);
}

void RefreshHeavyGeneratorCache(uintptr_t workspace, std::vector<CachedGeneratorWorldData>& outCached) {
    outCached.clear();

    const auto wsChildren = GetInstanceChildren(workspace);
    uintptr_t mapFolder = FindChildByName(wsChildren, "Map");
    if (!mapFolder) {
        for (uintptr_t child : wsChildren) {
            const auto subChildren = GetInstanceChildren(child);
            mapFolder = FindChildByName(subChildren, "Map");
            if (mapFolder) {
                break;
            }
        }
    }
    if (!mapFolder) {
        return;
    }

    std::vector<uintptr_t> generatorInstances;
    const auto mapChildren = GetInstanceChildren(mapFolder);
    for (uintptr_t child : mapChildren) {
        std::string name = ReadInstanceNameSafe(child);
        if (IsValidGeneratorContainer(name)) {
            const auto genChildren = GetInstanceChildren(child);
            generatorInstances.insert(generatorInstances.end(), genChildren.begin(), genChildren.end());
        } else if (LooksLikeGeneratorInstance(name)) {
            generatorInstances.push_back(child);
        }
    }

    if (generatorInstances.empty()) {
        return;
    }

    outCached.reserve(generatorInstances.size());

    for (uintptr_t genItem : generatorInstances) {
        Vector3 worldPos{};
        if (!FindPrimaryGeneratorPosition(genItem, worldPos)) {
            continue;
        }

        float rawAttrPercent = 0.0f;
        bool attrOk = TryReadRepairProgressAttribute(genItem, rawAttrPercent);
        float percent = SmoothRepairProgress(genItem, worldPos, rawAttrPercent, attrOk);

        bool isDone = (percent >= 99.5f);
        if (isDone) {
            percent = 100.0f;
        }

        CachedGeneratorWorldData entry;
        entry.instance = genItem;
        entry.worldPos = worldPos;
        entry.progress = percent;
        entry.completed = isDone;
        entry.color = isDone ? RGB(0, 255, 255) : RGB(46, 204, 113);
        outCached.push_back(entry);
    }
}

} // namespace


void CollectGeneratorEsp(uintptr_t workspace, uintptr_t localPlayer, std::vector<GeneratorEspItem>& outItems) {
    outItems.clear();
    if (!IsValidUserPointer(workspace) || !IsValidUserPointer(localPlayer)) {
        return;
    }

    int overlayWidth = 0;
    int overlayHeight = 0;
    if (!GetOverlayClientSize(overlayWidth, overlayHeight)) {
        return;
    }

    Vector3 localPos{};
    if (!TryGetLocalPlayerPosition(localPlayer, localPos)) {
        return;
    }

    static ULONGLONG lastHeavyScan = 0;
    static std::vector<CachedGeneratorWorldData> s_cachedGens;

    ULONGLONG now = GetTickCount64();
    if (s_cachedGens.empty() || (now - lastHeavyScan) >= kHeavyScanIntervalMs) {
        RefreshHeavyGeneratorCache(workspace, s_cachedGens);
        lastHeavyScan = now;
    }

    if (s_cachedGens.empty()) {
        return;
    }

    outItems.reserve(s_cachedGens.size());

    for (const auto& entry : s_cachedGens) {
        float dx = entry.worldPos.x - localPos.x;
        float dy = entry.worldPos.y - localPos.y;
        float dz = entry.worldPos.z - localPos.z;
        float distSq = dx * dx + dy * dy + dz * dz;
        if (distSq > kMaxEspDistanceSq) {
            continue;
        }

        float distance = std::sqrt(distSq);
        Vector3 abovePos{ entry.worldPos.x, entry.worldPos.y + 1.5f, entry.worldPos.z };
        OverlayVector2 screenPos{};
        if (!WorldToScreen(workspace, abovePos, screenPos)) {
            continue;
        }

        char textBuf[128]{};
        if (entry.completed) {
            std::snprintf(textBuf, sizeof(textBuf), "Gen DONE (%.0f)", distance);
        } else {
            std::snprintf(textBuf, sizeof(textBuf), "Gen %.0f%% (%.0f)", entry.progress, distance);
        }

        GeneratorEspItem item;
        item.label = textBuf;
        item.screen = screenPos;
        item.progress = entry.progress;
        item.distance = distance;
        item.color = entry.color;
        outItems.push_back(item);
    }
}