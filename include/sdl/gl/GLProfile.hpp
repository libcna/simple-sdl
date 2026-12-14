#pragma once
#include <string>
#include <SDL3/SDL_init.h>

namespace sdl::gl
{
    enum class GlProfile
    {
        Core = SDL_GL_CONTEXT_PROFILE_CORE,
        Compatibility = SDL_GL_CONTEXT_PROFILE_COMPATIBILITY,
        ES = SDL_GL_CONTEXT_PROFILE_ES
    };
}
