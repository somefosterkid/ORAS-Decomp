#ifndef MAIN_VEC3ZERO_H
#define MAIN_VEC3ZERO_H

#include "types.h"
#include "Vec3.h"

// g6t1001: a Vec3 with a header-inline value constructor (stores x, y, z directly)
struct Vec3Val : public Vec3 {
    Vec3Val(f32 x_, f32 y_, f32 z_) { x = x_; y = y_; z = z_; }
};

// the zero vector: a function-local static built at its first use (code.bin: guard word 0x0062F86C, object
// 0x006AD50C; the inlined callers test the guard bit, take __cxa_guard_acquire and store three 0.0f)
inline const Vec3 &Vec3Zero()
{
    static const Vec3Val s_zero(0.0f, 0.0f, 0.0f);
    return s_zero;
}

#endif
