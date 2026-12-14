#pragma once
#include "GLAttributeType.hpp"
#include "GLProfile.hpp"

namespace sdl::gl
{
    class GLAttribute
    {
        GLAttributeType type;
        int value;

    public:
        GLAttribute(GLAttributeType p, int value);
        GLAttribute(GLAttributeType p);
        GLAttribute(GLAttributeType p, GlProfile pr) : GLAttribute(p, static_cast<int>(pr))
        {

        }
        GLAttributeType get_type() {return type;}
        int get_value() {return value;}
    };
}
