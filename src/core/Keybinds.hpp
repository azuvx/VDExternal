#pragma once

#include <windows.h>
#include <cstddef>
#include <string>
#include <vector>

enum class KeybindId : std::size_t {
    LockToggle,
    AutoSkillCheck,
    VisualOverlay,
    Crosshair,
    SkeletonEsp,
    BoxEsp,
    ArrowEsp,
    LockFeature,
    RefreshPtrs,
    GeneratorEsp,
    ExitProgram,
    Count
};

struct KeybindEntry {
    KeybindId id;
    const char* iniKey;
    const char* menuLabel;
    int defaultVk;
    int currentVk;
};

class KeybindRegistry {
public:
    void InitDefaults();
    void LoadFromIni(const std::string& iniPath);
    void SaveToIni(const std::string& iniPath) const;

    int GetVk(KeybindId id) const;
    void SetVk(KeybindId id, int vk);

    void PrintMenu() const;
    void PollPressed(std::vector<KeybindId>& outPressed);

private:
    std::vector<KeybindEntry> entries_;
    bool prevDown_[256]{};
};