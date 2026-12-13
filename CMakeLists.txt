cmake_minimum_required(VERSION 3.31)

project(simple-sdl LANGUAGES CXX)

find_package(SDL3 REQUIRED CONFIG)

add_library(simple-sdl
        src/sdl/Test.cpp
        include/sdl/Test.hpp
        include/sdl/SDL.hpp
        src/sdl/SDL.cpp
        include/sdl/SDL.hpp
        include/sdl/SDLException.hpp
        src/sdl/SDLException.cpp
        include/sdl/Subsystem.hpp
        src/sdl/Subsystem.cpp
        src/sdl/SubsystemType.cpp
        include/sdl/SDLError.hpp
        include/sdl/GLAttribute.hpp
        src/sdl/GLAttribute.cpp
        src/sdl/GLAttribute.cpp
        include/sdl/WindowFlag.hpp
        src/sdl/Window.cpp
        include/sdl/GLContext.hpp
        include/sdl/WindowSize.h
        include/sdl/GLUtils.hpp
        src/sdl/GLUtils.cpp
        include/sdl/GLContext.hpp
        src/sdl/GLContext.cpp
)

include_directories(include)

target_include_directories(simple-sdl
        PUBLIC
        include
)

target_sources(simple-sdl
        PUBLIC
        include/sdl/SubsystemType.hpp
        include/sdl/Test.hpp
)

target_compile_features(simple-sdl PRIVATE cxx_std_23)
target_link_libraries(simple-sdl PRIVATE SDL3::SDL3)

if (MSVC)
    target_compile_options(simple-sdl PRIVATE /W4)
else ()
    target_compile_options(simple-sdl PRIVATE -Wall -Wextra -Wpedantic)
endif ()

