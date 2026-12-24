#include "core/AppActions.hpp"

#include <vector>

#include "core/AppState.hpp"
#include "features/Crosshair.hpp"
#include "features/GeneratorEsp.hpp"
#include "roblox/Roblox.hpp"
#include "ui/Overlay.hpp"
#include "ui/ToastNotification.hpp"

namespace {

void ToggleWithToast(bool& flag,
                     const wchar_t* onTitle, const wchar_t* onDesc,
                     const wchar_t* offTitle, const wchar_t* offDesc) {
    flag = !flag;
    if (flag) {
        ShowToast(onTitle, onDesc, ToastStatus::On, 1200);
    } else {
        ShowToast(offTitle, offDesc, ToastStatus::Off, 1200);
    }
}

} // namespace

namespace AppActions {

void HandleKeybind(KeybindId id, AppState& state, const std::function<void()>& onGeneratorEnabled) {
    switch (id) {
        case KeybindId::LockToggle: {
            if (!state.flags.lockFeatureEnabled) return;
            state.flags.lockActive = !state.flags.lockActive;
            ShowToast(state.flags.lockActive ? L"Lock Target Aktif" : L"Lock Target Lepas",
                      state.flags.lockActive ? L"Mengunci pemain terdekat" : L"Target dilepas",
                      state.flags.lockActive ? ToastStatus::On : ToastStatus::Neutral, 900);
            break;
        }
        case KeybindId::AutoSkillCheck: {
            ToggleWithToast(state.flags.autoSkillCheck,
                            L"Auto Skill Check ON", L"Skill check otomatis aktif",
                            L"Auto Skill Check OFF", L"Skill check otomatis dimatikan");
            break;
        }
        case KeybindId::VisualOverlay: {
            ToggleWithToast(state.flags.visualOverlay,
                            L"Overlay ON", L"Window overlay ditampilkan",
                            L"Overlay OFF", L"Window overlay disembunyikan");
            SetOverlayVisible(state.flags.visualOverlay);
            break;
        }
        case KeybindId::Crosshair: {
            Features::Crosshair::Toggle();
            break;
        }
        case KeybindId::SkeletonEsp: {
            ToggleWithToast(state.flags.skeletonEsp,
                            L"Skeleton ESP ON", L"Garis tulang pemain aktif",
                            L"Skeleton ESP OFF", L"Garis tulang pemain mati");
            SetOverlaySkeletonVisible(state.flags.skeletonEsp);
            break;
        }
        case KeybindId::BoxEsp: {
            ToggleWithToast(state.flags.boxEsp,
                            L"Box ESP ON", L"Kotak pemain aktif",
                            L"Box ESP OFF", L"Kotak pemain mati");
            SetOverlayBoxVisible(state.flags.boxEsp);
            break;
        }
        case KeybindId::ArrowEsp: {
            ToggleWithToast(state.flags.arrowEsp,
                            L"Arrow ESP ON", L"Panah arah target aktif",
                            L"Arrow ESP OFF", L"Panah arah target mati");
            SetOverlayArrowVisible(state.flags.arrowEsp);
            break;
        }
        case KeybindId::LockFeature: {
            ToggleWithToast(state.flags.lockFeatureEnabled,
                            L"Lock Feature ON", L"Tombol lock siap dipakai",
                            L"Lock Feature OFF", L"Tombol lock dinonaktifkan");
            if (!state.flags.lockFeatureEnabled) {
                state.flags.lockActive = false;
            }
            break;
        }
        case KeybindId::RefreshPtrs: {
            const bool ok = Roblox::RefreshPointers(state);
            ShowToast(ok ? L"Pointer Diperbarui" : L"Refresh Gagal",
                      ok ? L"Base, DataModel & Workspace sinkron" : L"Coba lagi setelah map selesai load",
                      ok ? ToastStatus::Neutral : ToastStatus::Off, 1200);
            break;
        }
        case KeybindId::GeneratorEsp: {
            ToggleWithToast(state.flags.generatorEsp,
                            L"Generator ESP ON", L"ESP generator aktif",
                            L"Generator ESP OFF", L"ESP generator dimatikan");
            if (!state.flags.generatorEsp) {
                SetOverlayGenerators(std::vector<GeneratorEspItem>{});
            } else if (onGeneratorEnabled) {
                onGeneratorEnabled();
            }
            break;
        }
        case KeybindId::ExitProgram: {
            ShowToast(L"Keluar", L"Menutup VDExternal...", ToastStatus::Neutral, 800);
            state.flags.running = false;
            break;
        }
        case KeybindId::Count:
        default:
            break;
    }
}

} // namespace AppActions