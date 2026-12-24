#include "core/Config.hpp"

#include <windows.h>
#include <algorithm>
#include <cctype>
#include <cstdlib>
#include <filesystem>

namespace {

std::string TrimAndUpper(std::string s) {
    auto notSpace = [](unsigned char c) { return !std::isspace(c); };
    s.erase(s.begin(), std::find_if(s.begin(), s.end(), notSpace));
    s.erase(std::find_if(s.rbegin(), s.rend(), notSpace).base(), s.end());
    for (char& ch : s) {
        ch = static_cast<char>(std::toupper(static_cast<unsigned char>(ch)));
    }
    return s;
}

} // namespace

namespace Config {

std::string GetDefaultIniPath() {
    char exePath[MAX_PATH]{};
    DWORD len = GetModuleFileNameA(nullptr, exePath, MAX_PATH);
    if (len == 0 || len >= MAX_PATH) {
        return "config.ini";
    }
    std::filesystem::path p(exePath);
    return (p.parent_path() / "config.ini").string();
}

int StringToKey(const std::string& name, int fallback) {
    const std::string key = TrimAndUpper(name);
    if (key.empty()) {
        return fallback;
    }

    if (key == "INSERT" || key == "INS")   return VK_INSERT;
    if (key == "END")                      return VK_END;
    if (key == "HOME")                     return VK_HOME;
    if (key == "DEL" || key == "DELETE")   return VK_DELETE;
    if (key == "SPACE")                    return VK_SPACE;
    if (key == "TAB")                      return VK_TAB;
    if (key == "ENTER" || key == "RETURN") return VK_RETURN;
    if (key == "ESC" || key == "ESCAPE")   return VK_ESCAPE;
    if (key == "SHIFT")                    return VK_SHIFT;
    if (key == "CTRL" || key == "CONTROL") return VK_CONTROL;
    if (key == "ALT" || key == "MENU")     return VK_MENU;
    if (key == "CAPSLOCK")                 return VK_CAPITAL;
    if (key == "MB1" || key == "LMB")      return VK_LBUTTON;
    if (key == "MB2" || key == "RMB")      return VK_RBUTTON;
    if (key == "MB3" || key == "MMB")      return VK_MBUTTON;
    if (key == "MB4" || key == "X1")       return VK_XBUTTON1;
    if (key == "MB5" || key == "X2")       return VK_XBUTTON2;

    if (key.size() >= 2 && key[0] == 'F') {
        char* endPtr = nullptr;
        long num = std::strtol(key.c_str() + 1, &endPtr, 10);
        if (endPtr != key.c_str() + 1 && *endPtr == '\0' && num >= 1 && num <= 24) {
            return VK_F1 + static_cast<int>(num - 1);
        }
    }

    if (key.size() == 1) {
        unsigned char ch = static_cast<unsigned char>(key[0]);
        if ((ch >= '0' && ch <= '9') || (ch >= 'A' && ch <= 'Z')) {
            return static_cast<int>(ch);
        }
    }

    char* endPtr = nullptr;
    long vk = std::strtol(key.c_str(), &endPtr, 0);
    if (endPtr != key.c_str() && *endPtr == '\0' && vk > 0 && vk < 256) {
        return static_cast<int>(vk);
    }

    return fallback;
}

std::string KeyToString(int vk) {
    switch (vk) {
        case VK_INSERT:   return "INSERT";
        case VK_END:      return "END";
        case VK_HOME:     return "HOME";
        case VK_DELETE:   return "DEL";
        case VK_SPACE:    return "SPACE";
        case VK_TAB:      return "TAB";
        case VK_RETURN:   return "ENTER";
        case VK_ESCAPE:   return "ESC";
        case VK_SHIFT:    return "SHIFT";
        case VK_CONTROL:  return "CTRL";
        case VK_MENU:     return "ALT";
        case VK_CAPITAL:  return "CAPSLOCK";
        case VK_LBUTTON:  return "MB1";
        case VK_RBUTTON:  return "MB2";
        case VK_MBUTTON:  return "MB3";
        case VK_XBUTTON1: return "MB4";
        case VK_XBUTTON2: return "MB5";
        default: break;
    }
    if (vk >= VK_F1 && vk <= VK_F24) {
        return "F" + std::to_string(vk - VK_F1 + 1);
    }
    if ((vk >= '0' && vk <= '9') || (vk >= 'A' && vk <= 'Z')) {
        return std::string(1, static_cast<char>(vk));
    }
    return "VK_" + std::to_string(vk);
}

} // namespace Config