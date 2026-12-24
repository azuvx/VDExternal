cmake_minimum_required(VERSION 3.20)
project(VDExternal LANGUAGES CXX RC)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_CXX_EXTENSIONS OFF)

set(SOURCES
    src/main.cpp
    src/core/AppActions.cpp
    src/core/AppActions.hpp
    src/core/AppState.hpp
    src/core/Config.cpp
    src/core/Config.hpp
    src/core/Keybinds.cpp
    src/core/Keybinds.hpp
    src/core/Memory.hpp
    src/core/Types.hpp
    src/roblox/Instance.cpp
    src/roblox/Instance.hpp
    src/roblox/Offsets.hpp
    src/roblox/Roblox.cpp
    src/roblox/Roblox.hpp
    src/features/Aimbot.cpp
    src/features/Aimbot.hpp
    src/features/AutoSkillCheck.cpp
    src/features/AutoSkillCheck.hpp
    src/features/Crosshair.cpp
    src/features/Crosshair.hpp
    src/features/GeneratorEsp.cpp
    src/features/GeneratorEsp.hpp
    src/features/Visual.cpp
    src/features/Visual.hpp
    src/ui/Overlay.cpp
    src/ui/Overlay.hpp
    src/ui/ToastNotification.cpp
    src/ui/ToastNotification.hpp
    assets/app.rc
)

add_executable(VDExternal ${SOURCES})
target_include_directories(VDExternal PRIVATE src)

set_source_files_properties(assets/app.rc PROPERTIES
    COMPILE_OPTIONS "-I${CMAKE_CURRENT_SOURCE_DIR}/assets"
)

if(MINGW)
    target_compile_options(VDExternal PRIVATE -O2 -Wall -Wextra)
    target_link_options(VDExternal PRIVATE -static -static-libgcc -static-libstdc++)
    target_link_libraries(VDExternal PRIVATE psapi gdiplus gdi32 user32 msimg32 winmm)
elseif(MSVC)
    target_compile_options(VDExternal PRIVATE /O2 /W3)
    target_link_libraries(VDExternal PRIVATE psapi gdiplus gdi32 user32 msimg32 winmm)
endif()

set_target_properties(VDExternal PROPERTIES
    RUNTIME_OUTPUT_DIRECTORY "${CMAKE_SOURCE_DIR}/bin"
    RUNTIME_OUTPUT_DIRECTORY_DEBUG "${CMAKE_SOURCE_DIR}/bin"
    RUNTIME_OUTPUT_DIRECTORY_RELEASE "${CMAKE_SOURCE_DIR}/bin"
)

set(CONFIG_TEMPLATE "${CMAKE_SOURCE_DIR}/config.ini")
set(CONFIG_OUTPUT   "$<TARGET_FILE_DIR:VDExternal>/config.ini")

if(EXISTS "${CONFIG_TEMPLATE}")
    add_custom_command(TARGET VDExternal POST_BUILD
        COMMAND ${CMAKE_COMMAND} -E env
            SRC_CFG="${CONFIG_TEMPLATE}"
            DST_CFG="${CONFIG_OUTPUT}"
            ${CMAKE_COMMAND} -P "${CMAKE_SOURCE_DIR}/cmake/CopyConfigIfMissing.cmake"
        COMMENT "Ensuring config.ini exists next to VDExternal.exe"
    )
endif()