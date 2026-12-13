#pragma once

namespace sdl
{
    enum class SDLError
    {
        NONE = 0,
        SDL_INIT_FAILED = 1,
        SETTING_ATTRIBUTES_FAILED = 2,
        SDL_CREATE_WINDOW_FAILED = 3,
        SDL_CREATE_GLCONTEXT_FAILED = 4,
    };
}
