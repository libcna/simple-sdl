#pragma once
#include "GlAttributeType.hpp"
#include "GlProfile.hpp"

namespace sdl
{
    class GlAttribute
    {
        GlAttributeType type;
        int value;

    public:
        GlAttribute(GlAttributeType p, int value);
        GlAttribute(GlAttributeType p);
        GlAttribute(GlAttributeType p, GlProfile pr) : GlAttribute(p, static_cast<int>(pr))
        {

        }
    };
}
