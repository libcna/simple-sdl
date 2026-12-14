#include "sdl/gl/GLAttribute.hpp"

namespace sdl::gl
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
