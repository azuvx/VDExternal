#pragma once

#include <string>

namespace Config {

std::string GetDefaultIniPath();
int StringToKey(const std::string& name, int fallback);
std::string KeyToString(int vk);

} // namespace Config