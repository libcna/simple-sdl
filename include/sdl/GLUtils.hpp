#pragma once
#include <string>
#include <SDL3/SDL_init.h>

namespace sdl
{
    using GLGetProcAddressFunction = void* (*)(const char* name);

    class Window;
    void gl_swap_window(Window& window);
    GLGetProcAddressFunction gl_get_proc_address_function();
}
