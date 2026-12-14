#pragma once

namespace sdl::gl
{
    enum class SwapInterval
    {
        ImmediateUpdates = 0,
        UpdatesSynchronizedWithTheVerticalRetrace = 1,
        AdaptiveVSync = -1
    };
}
