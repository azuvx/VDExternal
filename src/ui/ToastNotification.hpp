// ToastNotification.hpp
// ============================================================================
// Komponen notifikasi toast modern (dark theme, ukuran kecil & ringan)
// untuk aplikasi Win32 C++. Muncul di pojok kanan bawah layar, fade in ->
// tahan sebentar -> fade out cepat, lalu hilang otomatis.
//
// PERILAKU ANTI-SPAM:
//   Jika ShowToast() dipanggil lagi sementara toast sebelumnya masih
//   tampil (misal user spam toggle hotkey), toast lama langsung disembunyikan
//   seketika dan digantikan toast baru. Tidak pernah menumpuk ke atas -
//   selalu 1 window yang dipakai ulang (lightweight, tidak bikin window baru
//   tiap panggilan).
//
// CARA PAKAI DI FILE LAIN:
//   #include "ToastNotification.hpp"
//
//   ShowToast(L"Fitur Aktif", L"Tekan F1 lagi untuk menonaktifkan", ToastStatus::On);
//   ShowToast(L"Fitur Nonaktif", L"Fitur telah dimatikan", ToastStatus::Off);
//   ShowToast(L"Info", L"Pengaturan disimpan", ToastStatus::Neutral);
//
// KOMPILASI (MinGW):
//   g++ main.cpp ToastNotification.cpp -o app.exe ^
//       -lgdiplus -lgdi32 -luser32 -lmsimg32 -std=c++17
//
// Fungsi ShowToast() bersifat NON-BLOCKING: langsung return ke pemanggil.
// Worker thread internal dibuat sekali saja (lazy, saat panggilan pertama)
// dan dipakai ulang selamanya - tidak perlu setup apapun di sisi pemanggil.
// ============================================================================

#pragma once

#include <string>

enum class ToastStatus {
    On,       // indikator hijau (fitur aktif / status ON)
    Off,      // indikator merah (fitur nonaktif / status OFF)
    Neutral   // indikator abu-abu (info netral, tanpa status on/off)
};

// Menampilkan satu buah notifikasi toast kecil di pojok kanan bawah layar.
// Jika dipanggil berkali-kali secara cepat (spam), hanya toast TERAKHIR
// yang akan tampil - yang sebelumnya otomatis diganti, tidak menumpuk.
//
// title      : judul notifikasi, ditampilkan tebal (bold)
// message    : deskripsi/pesan tambahan (boleh kosong "")
// status     : warna indikator bulat -> On = hijau, Off = merah, Neutral = abu-abu
// durationMs : lama toast tampil penuh sebelum mulai fade-out (default 1200 ms)
void ShowToast(const std::wstring& title,
               const std::wstring& message = L"",
               ToastStatus status = ToastStatus::Neutral,
               int durationMs = 1200);
