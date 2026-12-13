//
// Created by robertvokac on 12/13/26.
//
#include "sdl/Subsystem.hpp"

#include <iostream>
#include <SDL3/SDL_init.h>

#include "sdl/SDL.hpp"
#include "sdl/SDLError.hpp"
#include "sdl/SDLException.hpp"

namespace sdl
{
    unsigned Subsystem::to_sdl_flag(SubsystemType st)
    {
        return static_cast<unsigned>(st);
    }

    Subsystem::Subsystem(SDL& sdl, SubsystemType st_) : st{st_}, sdl{&sdl}
    {
        std::cout << "Starting subsystem " << to_string(st) << "\n";
        if (sdl.is_subsystem_enabled(st))
        {
            using std::literals::operator ""s;

            throw SDLException("Subsystem is already started"s + to_string(st));

        }
        if (SDL_Init(static_cast<unsigned>(st)))
        {
            std::cout << "Starting succeeded: " << to_string(st) << "\n";
        }
        else
        {
            using std::literals::operator ""s;
            throw SDLException("SDL_Init failed for subsystem "s + to_string(st), SDLError::SDL_INIT_FAILED);
        }

        sdl.enable_subsystem(st);
    }

    Subsystem::~Subsystem()
    {
        std::cout << "Stopping subsystem " << to_string(st) << "\n";
        sdl->disable_subsystem(st);
        SDL_QuitSubSystem(to_sdl_flag(st));
    }

    typedef Uint32 SDL_InitFlags;
}
