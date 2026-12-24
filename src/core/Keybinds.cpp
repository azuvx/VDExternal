#include "core/Keybinds.hpp"

#include <windows.h>
#include <filesystem>
#include <fstream>
#include <iostream>

#include "core/Config.hpp"

namespace {

constexpr const char* kSection = "Keybinds";

} // namespace

void KeybindRegistry::InitDefaults() {
    entries_ = {
        { KeybindId::LockToggle,     "LockToggle",     "Lock Nearest Player",     'E',       'E' },
        { KeybindId::AutoSkillCheck, "AutoSkillCheck", "Auto Skill Check",        VK_F1,     VK_F1 },
        { KeybindId::VisualOverlay,  "VisualOverlay",  "Visual Overlay",          VK_F2,     VK_F2 },
        { KeybindId::Crosshair,      "Crosshair",      "Crosshair (CENTER/OFF)",  VK_F3,     VK_F3 },
        { KeybindId::SkeletonEsp,    "SkeletonEsp",    "Skeleton ESP",            VK_F4,     VK_F4 },
        { KeybindId::BoxEsp,         "BoxEsp",         "Box ESP",                 VK_F5,     VK_F5 },
        { KeybindId::ArrowEsp,       "ArrowEsp",       "Direction Arrow",         VK_F6,     VK_F6 },
        { KeybindId::LockFeature,    "LockFeature",    "Toggle Lock Feature",     VK_F7,     VK_F7 },
        { KeybindId::RefreshPtrs,    "RefreshPtrs",    "Refresh Pointers & Base", VK_F8,     VK_F8 },
        { KeybindId::GeneratorEsp,   "GeneratorEsp",   "Generator ESP",           VK_INSERT, VK_INSERT },
        { KeybindId::ExitProgram,    "ExitProgram",    "Exit Program",            VK_END,    VK_END },
    };
}

void KeybindRegistry::LoadFromIni(const std::string& iniPath) {
    if (!std::filesystem::exists(iniPath)) {
        SaveToIni(iniPath);
        return;
    }

    char buf[64]{};
    for (auto& entry : entries_) {
        buf[0] = '\0';
        GetPrivateProfileStringA(kSection, entry.iniKey, "", buf, sizeof(buf), iniPath.c_str());
        if (buf[0] == '\0') {
            entry.currentVk = entry.defaultVk;
            continue;
        }
        entry.currentVk = Config::StringToKey(buf, entry.defaultVk);
    }
}

void KeybindRegistry::SaveToIni(const std::string& iniPath) const {
    const auto parent = std::filesystem::path(iniPath).parent_path();
    if (!parent.empty()) {
        std::filesystem::create_directories(parent);
    }

    if (!std::filesystem::exists(iniPath)) {
        if (std::ofstream out(iniPath); out.is_open()) {
            out << "; Violence District External - Keybinds Config\n"
                << "; Contoh: F1-F24, INSERT, END, HOME, DEL, SPACE, TAB, ENTER, ESC, SHIFT, CTRL, ALT, CAPSLOCK, MB1-MB5, A-Z, 0-9\n\n";
        }
    }

    for (const auto& entry : entries_) {
        const std::string label = Config::KeyToString(entry.currentVk);
        WritePrivateProfileStringA(kSection, entry.iniKey, label.c_str(), iniPath.c_str());
    }
}

int KeybindRegistry::GetVk(KeybindId id) const {
    for (const auto& entry : entries_) {
        if (entry.id == id) return entry.currentVk;
    }
    return 0;
}

void KeybindRegistry::SetVk(KeybindId id, int vk) {
    for (auto& entry : entries_) {
        if (entry.id == id) {
            entry.currentVk = vk;
            return;
        }
    }
}

void KeybindRegistry::PrintMenu() const {
    std::cout << "======================================================\n"
              << "              VIOLENCE DISTRICT EXTERNAL              \n"
              << "======================================================\n";
    for (const auto& entry : entries_) {
        std::cout << "[" << Config::KeyToString(entry.currentVk) << "] : " << entry.menuLabel << "\n";
    }
    std::cout << "======================================================\n";
}

void KeybindRegistry::PollPressed(std::vector<KeybindId>& outPressed) {
    outPressed.clear();
    for (const auto& entry : entries_) {
        const int vk = entry.currentVk;
        if (vk <= 0 || vk >= 256) continue;

        const bool down = (GetAsyncKeyState(vk) & 0x8000) != 0;
        const bool pressed = down && !prevDown_[vk];
        prevDown_[vk] = down;

        if (pressed) {
            outPressed.push_back(entry.id);
        }
    }
}