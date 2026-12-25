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

// g6t3562: a Vec2f that a function returns THROUGH A HIDDEN POINTER (r0, the arguments from r1 on). As with Vec3Ret
// (Vec3.h) the user-declared copy constructor makes the class non-POD, so armcc returns it in memory and not in s0/s1.
// Evidence: DllSkyTrip:0x00006FC0 and 0x00006F0C store x and y through r0 last, after both values are ready.
struct Vec2Ret : public Vec2f {
    Vec2Ret(f32 x_, f32 y_) { x = x_; y = y_; }
    Vec2Ret(const Vec2Ret &o) : Vec2f(o) {}
};

#endif
