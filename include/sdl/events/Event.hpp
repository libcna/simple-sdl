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
            if (sdl_event.key.key == SDLK_ESCAPE)return KeyCode::Escape;
            if (sdl_event.key.key == SDLK_LEFT)return KeyCode::Left;
            if (sdl_event.key.key == SDLK_RIGHT)return KeyCode::Right;
            if (sdl_event.key.key == SDLK_UP)return KeyCode::Up;
            if (sdl_event.key.key == SDLK_DOWN)return KeyCode::Down;
            if (sdl_event.key.key == SDLK_TAB)return KeyCode::Tab;
            if (sdl_event.key.key == SDLK_KP_PLUS)return KeyCode::KPPlus;
            if (sdl_event.key.key == SDLK_KP_MINUS)return KeyCode::KPMinus;

            return KeyCode::Unknown;
        }
        friend class EventUtils;
    };
}
