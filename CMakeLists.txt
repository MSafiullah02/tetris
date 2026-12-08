cmake_minimum_required(VERSION 3.16)

project(Tetris LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_CXX_EXTENSIONS OFF)

find_package(PkgConfig REQUIRED)
pkg_check_modules(RAYLIB REQUIRED IMPORTED_TARGET raylib)

add_executable(tetris
    src/main.cpp
    src/block.cpp
    src/screen.cpp
    src/renderer.cpp
)

target_link_libraries(tetris PRIVATE PkgConfig::RAYLIB)