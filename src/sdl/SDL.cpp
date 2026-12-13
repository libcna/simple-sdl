#include <SDL3/SDL_init.h>

//
// Created by robertvokac on 12/13/26.
//

#include "sdl/SDL.hpp"

#include <iostream>

#include "sdl/SDLException.hpp"

namespace sdl
{
    bool SDL::initialized=false;

    void SDL::enable_subsystem(SubsystemType st)
    {
        subsystems.insert(st);
    }

    void SDL::disable_subsystem(SubsystemType st)
    {
        auto it = subsystems.begin();
        while (it != subsystems.end())
        {
            if (*it == st)
            {
                subsystems.erase(it);
                return;
            }
            ++it;
        }
    }

    bool SDL::is_subsystem_enabled(SubsystemType st)
    {
        return find_subsystem(st).has_value();
    }

    SubsystemResult SDL::find_subsystem(SubsystemType st)
    {
        auto it = subsystems.begin();
        bool found = false;
        while (it != subsystems.end())
        {
            if (*it == st)
            {
                return it;
            }
            ++it;
        }
        return std::nullopt;
    }

    SDL::SDL()
    {
        if (initialized)
        {
            throw SDLException("SDL was already initialized");
        }
        initialized = true;
        std::cout << "SDL was started.\n";
    }


    SDL::~SDL()
    {
        if (!subsystems.empty())
            SDL_Quit();
        initialized = false;
        std::cout << "SDL was stopped.\n";
    }
}
