#ifndef VEC3_H
#define VEC3_H

#include "types.h"

// A vector of three floats. The name is a guess.
struct Vec3 {
    f32 x;
    f32 y;
    f32 z;

    // g6t412: an OUT-OF-LINE setter (src/<program>/removed/Vec3Set.cpp) armlink inlined at every call and dropped:
    // "add r0, rX, #K; vstmia r0, {s0-s2}" (floats in s0-s2) in place of "obj->pos.Set(x, y, z)".
    void Set(f32 x_, f32 y_, f32 z_);
};

// g6t319: a Vec3 built from three floats by an OUT-OF-LINE constructor (src/<program>/removed/Vec3Init.cpp).
// The compiler calls it ("mov r0, sp; bl" with the floats in s0-s2, then copies the result from r0 with
// core registers); armlink inlines its one instruction "vstmia r0, {s0-s2}" at every call and drops it,
// so the game shows "mov r0, sp; vstmia r0, {s0, s1, s2}; ldm r0" with no call (docs/g6/IDIOMS.md g6t319).
// Write "m_pos = Vec3Init(x, y, z);" for that shape; a header-inline constructor stores directly.
struct Vec3Init : public Vec3 {
    Vec3Init(f32 x_, f32 y_, f32 z_);
};

#endif
