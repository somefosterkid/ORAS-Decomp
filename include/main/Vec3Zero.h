#ifndef MAIN_VEC3ZERO_H
#define MAIN_VEC3ZERO_H

#include "types.h"
#include "Vec3Val.h"

// the zero vector: a function-local static built at its first use (code.bin: guard word 0x0062F86C, object
// 0x006AD50C; the inlined callers test the guard bit, take __cxa_guard_acquire and store three 0.0f)
inline const Vec3 &Vec3Zero()
{
    static const Vec3Val s_zero(0.0f, 0.0f, 0.0f);
    return s_zero;
}

#endif
