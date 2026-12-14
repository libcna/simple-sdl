#include "sdl/gl/GLContext.hpp"

#include "sdl/Window.hpp"

#include <iostream>

#include "sdl/SDLException.hpp"
#include "sdl/Window.hpp"

namespace sdl::gl
{
    GLContext::GLContext(Window& window)
    {

        handle = SDL_GL_CreateContext(static_cast<SDL_Window*>(window.get_handle()));
        if (handle)
        {
            std::cout << "Creating context succeeded\n";
        } else
        {
            throw SDLException("Creating context failed\n", SDLError::SDL_CREATE_GLCONTEXT_FAILED);
        }

    }

    GLContext::~GLContext()
    {
        if (handle)
        {
            SDL_GL_DestroyContext(handle);
            handle = nullptr;
        }
    }
}
