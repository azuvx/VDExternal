#pragma once

#include <cstddef>
#include <cstdint>
#include <string>
#include <vector>

namespace RobloxInstance {

bool IsValidUserPointer(uintptr_t addr);

std::string ReadRobloxStringLen(uintptr_t stringAddress, size_t capLimit = 256);
std::string ReadRobloxString(uintptr_t stringAddress);
std::string GetName(uintptr_t instance);

std::vector<uintptr_t> GetChildren(uintptr_t parent, size_t maxCount = 1024);
uintptr_t FindChild(const std::vector<uintptr_t>& children, const char* target);
uintptr_t FindChild(uintptr_t parent, const std::string& target);
uintptr_t FindDescendant(uintptr_t parent, const std::string& target, int depth = 4);

} // namespace RobloxInstance