cmake_minimum_required(VERSION 3.20)
project(VDExternal LANGUAGES CXX RC)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

set(SOURCES
    src/main.cpp
    src/ui/Overlay.cpp
    src/ui/ToastNotification.cpp
    src/features/Visual.cpp
    src/features/GeneratorEsp.cpp
    src/roblox/Instance.cpp
    assets/app.rc
)

add_executable(VDExternal ${SOURCES})

target_include_directories(VDExternal PRIVATE src)

set_source_files_properties(assets/app.rc PROPERTIES
    COMPILE_OPTIONS "-I${CMAKE_CURRENT_SOURCE_DIR}/assets"
)

if(MINGW)
    target_compile_options(VDExternal PRIVATE -O2)
    target_link_options(VDExternal PRIVATE
        -static
        -static-libgcc
        -static-libstdc++
    )
    target_link_libraries(VDExternal PRIVATE
        psapi
        gdiplus
        gdi32
        user32
        msimg32
        winmm
    )
endif()

# Samakan output ke bin/VDExternal.exe seperti build.bat
set_target_properties(VDExternal PROPERTIES
    RUNTIME_OUTPUT_DIRECTORY "${CMAKE_SOURCE_DIR}/bin"
)