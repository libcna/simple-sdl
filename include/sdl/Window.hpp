#pragma once
#include "SubsystemType.hpp"
#include "WindowFlag.hpp"
#include "WindowSize.h"

namespace sdl
{
    class Window
    {
        SDL_Window* handle;

    public:
        Window(std::string& title, int width, int height, std::initializer_list<WindowFlag> flags);
        Window(const Window&) = delete;
        Window(Window&&) = delete;
        Window& operator=(const Window&) = delete;
        Window& operator=(Window&&) = delete;
        ~Window();
        WindowSize get_window_size();

        [[nodiscard]] void* get_handle() const
        {
            return handle;
        }
        friend class GLContext;
    };
}
