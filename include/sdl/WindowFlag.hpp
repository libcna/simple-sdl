#pragma once
#include <SDL3/SDL_video.h>

namespace sdl
{
enum class WindowFlag
{
    OpenGL = SDL_WINDOW_OPENGL,
    Resizable = SDL_WINDOW_RESIZABLE
};
}
