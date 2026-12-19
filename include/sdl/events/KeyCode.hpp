#pragma once
#include <SDL3/SDL_init.h>
#include <SDL3/SDL_keycode.h>

namespace sdl::events
{
    enum class KeyCode
    {
        Escape = SDLK_ESCAPE,
        Left = SDLK_LEFT,
        Right = SDLK_RIGHT,
        Up = SDLK_UP,
        Down = SDLK_DOWN,
        Tab = SDLK_TAB,
        KPPlus = SDLK_PLUS,
        KPMinus = SDLK_MINUS,
        Unknown = 1,
    };

}
