#include "sdl/Window.hpp"

#include <iostream>

#include "sdl/SDLException.hpp"

namespace sdl
{
    Window::Window(std::string& title, int width, int height, std::initializer_list<WindowFlag> flags)
    {
        Uint64 f = 0;
        for (auto e: flags)
        {
            f = f | static_cast<Uint64>(e);
        }

        handle = SDL_CreateWindow(title.c_str(), width, height, f);
        if (handle)
        {
            std::cout << "Creating window succeeded\n";
        } else
        {
            throw SDLException("Creating window failed\n", SDLError::SDL_CREATE_WINDOW_FAILED);
        }

    }

    Window::~Window()
    {
        if (handle)
        {
            SDL_DestroyWindow(handle);
            handle = nullptr;
        }
    }

    WindowSize Window::get_window_size()
    {
        WindowSize result;
        SDL_GetWindowSizeInPixels(static_cast<SDL_Window*>(handle), &result.width, &result.height);
        return result;
    }
}
