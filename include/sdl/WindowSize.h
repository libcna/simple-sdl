#pragma once

namespace sdl
{
    struct WindowSize
    {
        int width;
        int height;
        bool operator==(WindowSize& other)
        {
            return width == other.width && height == other.height;
        }
    };
}