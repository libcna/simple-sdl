#include "sdl/GlAttribute.hpp"

namespace sdl
{
    GlAttribute::GlAttribute(GlAttributeType t, int value) :
        type{t}, value{value}
    {
    }

    GlAttribute::GlAttribute(GlAttributeType t) : type{t}
    {
        SDL_GL_GetAttribute(static_cast<SDL_GLAttr>(t), &value);
    }
}
