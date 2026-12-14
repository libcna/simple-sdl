#pragma once
#include <SDL3/SDL_events.h>

#include "EventType.hpp"
#include "KeyCode.hpp"

namespace sdl::events
{
    class Event
    {
        SDL_Event sdl_event{};

        Event(SDL_Event event) : sdl_event(event)
        {
        }

    public:
        Event() = default;
        ~Event() = default;

        EventType get_event_type()
        {
            if (sdl_event.type == SDL_EVENT_QUIT) return EventType::Quit;
            if (sdl_event.type == SDL_EVENT_KEY_DOWN) return EventType::KeyDown;
            return EventType::Unknown;
        }

        [[nodiscard]] KeyCode get_key_code() const
        {
            if (sdl_event.key.key == SDLK_ESCAPE)
            {
                return KeyCode::Escape;
            }
            return KeyCode::Unknown;
        }
        friend class EventUtils;
    };
}
