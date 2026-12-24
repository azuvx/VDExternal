#include "features/Crosshair.hpp"

#include "ui/Overlay.hpp"
#include "ui/ToastNotification.hpp"

namespace {

Features::Crosshair::Mode g_mode = Features::Crosshair::Mode::Off;

} // namespace

namespace Features::Crosshair {

void Toggle() {
    g_mode = (g_mode == Mode::Off) ? Mode::Center : Mode::Off;
    ApplyToOverlay();

    if (g_mode == Mode::Center) {
        ShowToast(L"Crosshair Center", L"Posisi: 0, 0", ToastStatus::On, 1200);
    } else {
        ShowToast(L"Crosshair Off", L"Tekan F3 untuk menampilkan", ToastStatus::Off, 1200);
    }
}

Mode GetMode() {
    return g_mode;
}

void ApplyToOverlay() {
    if (g_mode == Mode::Center) {
        SetOverlayCrosshairOffset(0, 0);
        SetOverlayCrosshairVisible(true);
    } else {
        SetOverlayCrosshairVisible(false);
    }
}

} // namespace Features::Crosshair