#pragma once

#include "../WindowFlag.hpp"

namespace sdl
{
    class Window;
}

namespace sdl::gl
{
    class GLContext
    {
        SDL_GLContext handle;

    public:
        GLContext(Window& window);
        GLContext(const GLContext&) = delete;
        GLContext(GLContext&&) = delete;
        GLContext& operator=(const GLContext&) = delete;
        GLContext& operator=(GLContext&&) = delete;
        ~GLContext();

    };
}
