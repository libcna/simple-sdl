#pragma once

#include <optional>
#include <set>
#include "SubsystemType.hpp"

namespace sdl
{
    using SubsystemResult = std::optional<std::set<SubsystemType>::iterator>;
    class SDL
    {
        static bool initialized;
        std::set<SubsystemType> subsystems;
        void enable_subsystem(SubsystemType st);
        void disable_subsystem(SubsystemType st);
        bool is_subsystem_enabled(SubsystemType st);
        inline SubsystemResult find_subsystem(SubsystemType st);

    public:
        SDL();
        SDL(const SDL&) = delete;
        SDL(SDL&&) = delete;
        SDL& operator=(const SDL&) = delete;
        SDL& operator=(SDL&&) = delete;
        ~SDL();
        friend class Subsystem;
    };
}
