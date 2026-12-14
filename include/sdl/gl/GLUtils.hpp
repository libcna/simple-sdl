#pragma once
#include <string>
#include <SDL3/SDL_init.h>

#include "GLProfile.hpp"
#include "SwapInterval.hpp"

namespace sdl
{
    class Window;
}
namespace sdl::gl
{
    using GLGetProcAddressFunction = void* (*)(const char* name);

    void gl_swap_window(Window& window);
    GLGetProcAddressFunction gl_get_proc_address_function();
    void gl_set_swap_interval(SwapInterval interval);
    void init_gl(GlProfile profile, int mayor_version, int minor_version, bool double_buffer=false);
}
