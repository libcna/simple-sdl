#include "sdl/SubsystemType.hpp"

#include <format>

#include "sdl/SDLException.hpp"

namespace sdl
{
    std::string to_string(SubsystemType st)
    {
        switch (st)
        {
        case SubsystemType::Audio: return "SDL_INIT_AUDIO";
        case SubsystemType::Video: return "SDL_INIT_VIDEO";
        case SubsystemType::Joystick: return "SDL_INIT_JOYSTICK";
        case SubsystemType::Haptic: return "SDL_INIT_HAPTIC";
        case SubsystemType::Gamepad: return "SDL_INIT_GAMEPAD";
        case SubsystemType::Events: return "SDL_INIT_EVENTS";
        case SubsystemType::Sensor: return "SDL_INIT_SENSOR";
        case SubsystemType::Camera: return "SDL_INIT_CAMERA";
        }

        throw SDLException(std::format("Unknown subsystem: {0:}", static_cast<unsigned>(st)));
    }
}
