#pragma once

#include <memory>

#include "Event.hpp"

namespace sdl::events
{
    class EventUtils
    {
        EventUtils() = delete;
    public:
        static bool poll_event(Event& e);
    };

}
