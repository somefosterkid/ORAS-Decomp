#ifndef VEC2F_H
#define VEC2F_H

#include "types.h"

// g6t820: two floats of game code (nw::lyt::Vec2 in include/main/Vec2.h is NintendoWare's). Evidence: game callees
// that fill exactly two float words through a pointer (vstr s0, [r0]; vstr s1, [r0, #4]) and the callers' 8-byte
// stack objects (tools/g6/stackobj.py census). The name is a guess.
struct Vec2f {
    f32 x;
    f32 y;
};

#endif
