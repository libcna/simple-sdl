#pragma once
#include <SDL3/SDL_init.h>

namespace sdl::events
{
    enum class EventType
    {
        Quit = SDL_EVENT_QUIT,
        KeyDown = SDL_EVENT_KEY_DOWN,
        Unknown = 1,
    };

}
