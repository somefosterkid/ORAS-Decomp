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
    Vec3Init() {}
    Vec3Init(f32 x_, f32 y_, f32 z_);
};

// g6t750: a Vec3 that a callee returns THROUGH A HIDDEN POINTER ("add r0, sp, #k; bl f; ldm; stm" into a member). A
// plain all-float struct comes back in s0-s2 under armcc (a homogeneous float aggregate), so Vec3 cannot show that
// shape; a user-declared copy constructor makes the class non-POD (ARM EABI: returned in memory). Measured with armcc
// 4.1: DllPorocCase:0xBF9C 16 words / 8 aligned, same as the former u32-word record. A user destructor instead gave 95.
// Write "m_rec = f(args);" with "extern ... Vec3Ret f(...)".
struct Vec3Ret : public Vec3 {
    Vec3Ret(const Vec3Ret &o) : Vec3(o) {}
};

// g6t1013: a Vec3 member with a user-declared copy constructor (nw::math::VEC3 declares one): a struct holding it
// loses its trivial copy, so armcc copies it member by member (byte, ldm/stm per vector, floats as words, bytes,
// padding skipped) instead of one block copy. DllField:0x32824 (Unk_DllField_CamRec_00033430) shows that shape.
struct Vec3Copy : public Vec3 {
    Vec3Copy() {}
    Vec3Copy(const Vec3Copy &o) : Vec3(o) {}
};

// g6t3466: Vec3Init with a user-declared copy constructor (as nw::math::VEC3): an inline function returning one builds it
// in the caller's variable, so the members are reached through the pointer the constructor hands back ("vldr s0, [r0]").
struct Vec3InitCopy : public Vec3Init {
    Vec3InitCopy(f32 x_, f32 y_, f32 z_) : Vec3Init(x_, y_, z_) {}
    Vec3InitCopy(const Vec3InitCopy &o) : Vec3Init(o) {}
};

// A Vec3 with a user-declared default constructor that is out of line and empty (the game's copy is the "bx lr" at
// code.bin 0x001236CC): arrays of it are built through __aeabi_vec_ctor_nocookie_nodtor (0x0037B1A8).
struct Vec3Ctor : public Vec3 {
    Vec3Ctor();
};

#endif
