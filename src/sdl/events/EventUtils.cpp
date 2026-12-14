#pragma once
#include <memory>
#include "sdl/events/Event.hpp"
#include "sdl/events/EventUtils.hpp"

namespace sdl::events
{
    bool EventUtils::poll_event(Event& e) {
        {
            SDL_Event& ee = e.sdl_event;

            auto r = SDL_PollEvent(&ee);
            if (!r) return false;
            
            return true;

        }}

}
