#ifndef MAIN_VEC4ZERO_H
#define MAIN_VEC4ZERO_H

#include "types.h"
#include "Vec4Val.h"

// the zero vector: Vec3Zero's twin (code.bin: guard word 0x0062F870, object 0x006AD518, both right behind Vec3Zero's)
inline const Vec4 &Vec4Zero()
{
    static const Vec4Val s_zero(0.0f, 0.0f, 0.0f, 0.0f);
    return s_zero;
}

#endif
