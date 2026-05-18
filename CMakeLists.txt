cmake_minimum_required(VERSION 3.20)

# BUILD_TARGET selects what to build:
#   tests     → host gcc with Unity + CMock + coverage (default)
#   pico1     → firmware for Pi Pico 2 (Radio Stack)
#   pico2     → firmware for Pi Pico 2 (IFR Knobs)
#   pico3     → firmware for Pi Pico 2 (Misc / Lights / Env)
#   bridge    → Windows bridge app (uses MSVC/MinGW)
set(BUILD_TARGET "tests" CACHE STRING "Build target: tests | pico1 | pico2 | pico3 | bridge")
set_property(CACHE BUILD_TARGET PROPERTY STRINGS tests pico1 pico2 pico3 bridge)

if(BUILD_TARGET STREQUAL "tests")
    project(c152sim_tests C)
    set(CMAKE_C_STANDARD 11)
    set(CMAKE_C_STANDARD_REQUIRED ON)
    set(CMAKE_C_EXTENSIONS OFF)
    set(CMAKE_EXPORT_COMPILE_COMMANDS ON)

    # Coverage flags
    if(CMAKE_BUILD_TYPE STREQUAL "Debug" OR NOT CMAKE_BUILD_TYPE)
        add_compile_options(--coverage -O0 -g -Wall -Wextra -Wpedantic
                            -fsanitize=address,undefined -fno-omit-frame-pointer)
        add_link_options(--coverage -fsanitize=address,undefined)
    endif()

    enable_testing()
    include(${CMAKE_SOURCE_DIR}/cmake/coverage.cmake)
    add_subdirectory(third_party/unity)
    add_subdirectory(firmware/lib/core)
    add_subdirectory(firmware/tests/unit)

elseif(BUILD_TARGET MATCHES "^pico[123]$")
    # Pico firmware build — populated by Milestone 2
    message(FATAL_ERROR "Pico builds not yet implemented (Milestone 2 will add).")

elseif(BUILD_TARGET STREQUAL "bridge")
    # Bridge build — populated by Milestone 4
    message(FATAL_ERROR "Bridge build not yet implemented (Milestone 4 will add).")

else()
    message(FATAL_ERROR "Unknown BUILD_TARGET: ${BUILD_TARGET}")
endif()
