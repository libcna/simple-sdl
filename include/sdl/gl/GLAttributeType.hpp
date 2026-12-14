#pragma once
#include <string>
#include <SDL3/SDL_init.h>

namespace sdl::gl
{
    enum class GLAttributeType
    {
        ProfileMask= SDL_GL_CONTEXT_PROFILE_MASK,
        ContextMajorVersion=SDL_GL_CONTEXT_MAJOR_VERSION,
        ContextMinorVersion=SDL_GL_CONTEXT_MINOR_VERSION,
        DoubleBuffer=SDL_GL_DOUBLEBUFFER
    };

}
