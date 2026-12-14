#pragma once
#include <string>
#include <SDL3/SDL_init.h>

#include "sdl/Window.hpp"
#include "sdl/gl/GLUtils.hpp"

#include "sdl/gl/GLAttribute.hpp"
#include "sdl/gl/SwapInterval.hpp"

namespace sdl::gl
{
    void gl_swap_window(Window& window)
    {
        SDL_GL_SwapWindow(static_cast<SDL_Window*>(window.get_handle()));

    }
    GLGetProcAddressFunction gl_get_proc_address_function()
    {
        return reinterpret_cast<GLGetProcAddressFunction>(SDL_GL_GetProcAddress);
    }
    void gl_set_swap_interval(SwapInterval interval)
    {
        SDL_GL_SetSwapInterval(static_cast<int>(interval));
    }
    void init_gl(GlProfile profile, int mayor_version, int minor_version, bool double_buffer)
    {
        GLAttribute(GLAttributeType::ProfileMask, profile);
        GLAttribute(GLAttributeType::ContextMajorVersion, mayor_version);
        GLAttribute(GLAttributeType::ContextMinorVersion, minor_version);
        if (double_buffer) GLAttribute(GLAttributeType::DoubleBuffer, 1);
    }

}
