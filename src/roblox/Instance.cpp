#include "roblox/Instance.hpp"

#include "core/Memory.hpp"
#include "roblox/Offsets.hpp"

namespace RobloxInstance {

bool IsValidUserPointer(uintptr_t addr) {
    return addr >= 0x10000ULL && addr <= 0x7FFFFFFFFFFFULL;
}

std::string ReadRobloxStringLen(uintptr_t stringAddress, size_t capLimit) {
    if (!IsValidUserPointer(stringAddress)) return {};

    uint64_t rawLen = Read<uint64_t>(stringAddress + Offsets::Misc::StringLength);
    size_t length = static_cast<size_t>(rawLen & 0xFFFFFFFFULL);
    if (length == 0 || length > capLimit) return {};

    uintptr_t src = (length >= 16) ? Read<uintptr_t>(stringAddress) : stringAddress;
    if (!IsValidUserPointer(src)) return {};

    return ReadString(src, length);
}

std::string ReadRobloxString(uintptr_t stringAddress) {
    return ReadRobloxStringLen(stringAddress, 256);
}

std::string GetName(uintptr_t instance) {
    if (!IsValidUserPointer(instance)) return {};

    uintptr_t nameContainer = Read<uintptr_t>(instance + Offsets::Instance::NameContainer);
    if (!IsValidUserPointer(nameContainer)) return {};

    return ReadRobloxStringLen(nameContainer + Offsets::Instance::Name, 256);
}

std::vector<uintptr_t> GetChildren(uintptr_t parent, size_t maxCount) {
    std::vector<uintptr_t> result;
    if (!IsValidUserPointer(parent)) return result;

    uintptr_t childrenStart = Read<uintptr_t>(parent + Offsets::Instance::ChildrenStart);
    if (!IsValidUserPointer(childrenStart)) return result;

    uintptr_t begin = Read<uintptr_t>(childrenStart);
    uintptr_t end = Read<uintptr_t>(childrenStart + Offsets::Instance::ChildrenEnd);
    if (!IsValidUserPointer(begin) || !IsValidUserPointer(end) || end <= begin) {
        return result;
    }

    constexpr size_t kStride = Offsets::Instance::ChildrenStride;
    size_t count = (end - begin) / kStride;
    if (count > maxCount) {
        count = maxCount;
    }

    result.reserve(count);
    for (size_t i = 0; i < count; ++i) {
        uintptr_t child = Read<uintptr_t>(begin + i * kStride);
        if (IsValidUserPointer(child)) {
            result.push_back(child);
        }
    }

    return result;
}

uintptr_t FindChild(const std::vector<uintptr_t>& children, const char* target) {
    if (!target) return 0;
    for (uintptr_t child : children) {
        if (GetName(child) == target) {
            return child;
        }
    }
    return 0;
}

uintptr_t FindChild(uintptr_t parent, const std::string& target) {
    const auto children = GetChildren(parent);
    return FindChild(children, target.c_str());
}

uintptr_t FindDescendant(uintptr_t parent, const std::string& target, int depth) {
    if (!IsValidUserPointer(parent) || depth < 0) return 0;

    const auto children = GetChildren(parent);
    for (uintptr_t child : children) {
        if (GetName(child) == target) {
            return child;
        }
        uintptr_t descendant = FindDescendant(child, target, depth - 1);
        if (descendant) {
            return descendant;
        }
    }

    return 0;
}

} // namespace RobloxInstance