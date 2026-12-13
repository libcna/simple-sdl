#pragma once

#include <stdexcept>
#include <string>

#include "SDLError.hpp"

namespace sdl
{
    class SDLException : public std::runtime_error
    {
        SDLError error = SDLError::NONE;

    public:
        explicit SDLException(const std::string& message, SDLError error = SDLError::NONE)
            : std::runtime_error(message), error{error}
        {
        }

        auto get_error() -> SDLError
        {
            return error;
        }
    };
}
