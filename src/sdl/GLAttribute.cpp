#include "sdl/GLAttribute.hpp"

namespace sdl
{
    GLAttribute::GLAttribute(GLAttributeType t, int value) :
        type{t}, value{value}
    {
    }

    GLAttribute::GLAttribute(GLAttributeType t) : type{t}
    {
        SDL_GL_GetAttribute(static_cast<SDL_GLAttr>(t), &value);
    }
}
