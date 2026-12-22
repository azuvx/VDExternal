@echo off
setlocal enabledelayedexpansion

REM Pindah ke root repo (parent dari scripts\)
cd /d "%~dp0.."

if not exist "build" mkdir "build"
if not exist "bin" mkdir "bin"

set "CXX=g++"
set "WINDRES=windres"
set "CXXFLAGS=-std=c++17 -O2 -Isrc"
set "LDFLAGS=-lpsapi -lgdiplus -lgdi32 -luser32 -lmsimg32 -lwinmm -static -static-libgcc -static-libstdc++"

echo [1/2] Compiling resources...
%WINDRES% "assets\app.rc" -O coff -o "build\app_res.o"
if errorlevel 1 (
    echo [ERROR] windres failed.
    exit /b 1
)

echo [2/2] Building bin\VDExternal.exe...
set "SOURCES=src\main.cpp src\ui\Overlay.cpp src\ui\ToastNotification.cpp src\features\Visual.cpp src\features\GeneratorEsp.cpp src/roblox/Instance.cpp"
for %%F in (%SOURCES%) do (
    if not exist "%%F" (
        echo [ERROR] Missing source file: %%F
        exit /b 1
    )
)

%CXX% %CXXFLAGS% %SOURCES% "build\app_res.o" -o "bin\VDExternal.exe" %LDFLAGS%
if errorlevel 1 (
    echo [ERROR] Build failed.
    exit /b 1
)

echo [OK] Built bin\VDExternal.exe
endlocal