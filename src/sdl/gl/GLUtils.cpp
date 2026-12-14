#pragma once
#include <string>
#include <SDL3/SDL_init.h>

#include "sdl/Window.hpp"
#include "sdl/gl/GLUtils.hpp"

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
    void gl_set_swap_interval(int interval)
    {
        SDL_GL_SetSwapInterval(interval);
    }

}
