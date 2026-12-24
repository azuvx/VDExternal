#pragma once

#include <functional>
#include "core/Keybinds.hpp"

struct AppState;

namespace AppActions {

void HandleKeybind(KeybindId id, AppState& state, const std::function<void()>& onGeneratorEnabled);

} // namespace AppActions