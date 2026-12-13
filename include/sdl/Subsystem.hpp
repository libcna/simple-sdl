#pragma once
#include "SubsystemType.hpp"

namespace sdl
{
    class SDL;

    class Subsystem
    {
        SubsystemType st;
        SDL* sdl;
        static unsigned to_sdl_flag(SubsystemType st);
    public:
        Subsystem(SDL& sdl, SubsystemType st_);
        Subsystem(const Subsystem&) = delete;
        Subsystem(Subsystem&&) = delete;
        Subsystem& operator=(const Subsystem&) = delete;
        Subsystem& operator=(Subsystem&&) = delete;
        ~Subsystem();
    };
}
