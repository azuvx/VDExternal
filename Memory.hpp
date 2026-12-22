#pragma once
#include <Windows.h>
#include <TlHelp32.h>
#include <string>
#include <cstdint>
#include <cstring>
#include <cwchar>


inline HANDLE hProc = nullptr;

inline DWORD GetPID(const char* name) {
    HANDLE snap = CreateToolhelp32Snapshot(TH32CS_SNAPPROCESS, 0);
    PROCESSENTRY32W pe{};
    pe.dwSize = sizeof(pe);

    wchar_t wideName[MAX_PATH]{};
    std::mbstowcs(wideName, name, MAX_PATH - 1);

    if (Process32FirstW(snap, &pe)) {
        do {
            if (std::wcscmp(pe.szExeFile, wideName) == 0) {
                CloseHandle(snap);
                return pe.th32ProcessID;
            }
        } while (Process32NextW(snap, &pe));
    }
    CloseHandle(snap);
    return 0;
}

inline uintptr_t GetModuleBase(DWORD pid, const char* name) {
    HANDLE snap = CreateToolhelp32Snapshot(TH32CS_SNAPMODULE | TH32CS_SNAPMODULE32, pid);
    MODULEENTRY32W me{};
    me.dwSize = sizeof(me);

    wchar_t wideName[MAX_PATH]{};
    std::mbstowcs(wideName, name, MAX_PATH - 1);

    if (Module32FirstW(snap, &me)) {
        do {
            if (std::wcscmp(me.szModule, wideName) == 0) {
                CloseHandle(snap);
                return (uintptr_t)me.modBaseAddr;
            }
        } while (Module32NextW(snap, &me));
    }
    CloseHandle(snap);
    return 0;
}

template<typename T>
inline T Read(uintptr_t addr) {
    T val{};
    if (hProc && addr) {
        ReadProcessMemory(hProc, (LPCVOID)addr, &val, sizeof(T), NULL);
    }
    return val;
}

// Membaca string C-style (char*) langsung dari alamat memori
inline std::string ReadString(uintptr_t addr, size_t maxLen = 64) {
    if (!hProc || !addr) return "";

    std::string str;
    str.resize(maxLen);

    SIZE_T bytesRead = 0;
    if (ReadProcessMemory(hProc, (LPCVOID)addr, &str[0], maxLen, &bytesRead) && bytesRead > 0) {
        // Potong string di null-terminator ('\0') pertama
        size_t nullPos = str.find('\0');
        if (nullPos != std::string::npos) {
            str.resize(nullPos);
        }
        return str;
    }
    return "";
}

// Fungsi pembaca std::string / Roblox HString (Mendukung SSO)
inline std::string ReadStdString(uintptr_t stdStringAddr) {
    if (!hProc || !stdStringAddr) return "";

    // Membaca length dari struct string (biasanya di offset +0x10 atau +0x18)
    uint32_t length = Read<uint32_t>(stdStringAddr + 0x10); 
    
    // Jika string <= 15 karakter (SSO), data ada langsung di struct (+0x0)
    if (length < 16) {
        return ReadString(stdStringAddr, length);
    } 
    // Jika string > 15 karakter, data ada di pointer (+0x0)
    else {
        uintptr_t dataPtr = Read<uintptr_t>(stdStringAddr);
        return ReadString(dataPtr, length);
    }
}