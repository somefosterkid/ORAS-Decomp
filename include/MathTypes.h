#ifndef MATHTYPES_H
#define MATHTYPES_H

#include "types.h"
#include "Vec3.h"
#include "Unk_Vec4f.h"
#include "Vec2f.h"
#include "main/Vec2.h"

// The shared float vector/matrix types (g6t191). A whole-object copy of one of these is a plain
// assignment a = b: armcc 4.1 gives ldm/stm or ldrd/strd under the default flags and vldmia/vstmia
// (16+ bytes) under //@flags: fpreg (docs/g6/IDIOMS.md "Copies"). Vec3 (include/Vec3.h), nw::lyt::Vec2
// (include/main/Vec2.h) and Unk_Vec4f (loads-first operator=: vldmia under both sets) live in their own
// headers; the names are guesses.

// Four floats with the implicit copy (Unk_Vec4f is the same layout with a loads-first operator=).
struct Vec4 {
    f32 x;
    f32 y;
    f32 z;
    f32 w;

    // g6t808: an OUT-OF-LINE setter (src/<program>/removed/Vec4Set.cpp) armlink inlined at every call and dropped:
    // "add r0, rX, #K; vstmia r0, {s0-s3}" with the four values moved into s0-s3 as call arguments (Vec3::Set's twin;
    // 241 game sites, tools/g6/scout_g6t808_vecset.py).
    void Set(f32 x_, f32 y_, f32 z_, f32 w_);
};

// A Vec4 built by an out-of-line constructor that armlink inlined at every call and dropped (Vec3Init's twin):
// "vstmia r0, {s0-s3}" with the four values in s0-s3 (src/<program>/removed/Vec4Init.cpp).
struct Vec4Init : public Vec4 {
    Vec4Init(f32 x_, f32 y_, f32 z_, f32 w_);
};

// A Vec2f built in place by an inline constructor (Vec3Init's twin; two stores, so armlink never inlined it).
struct Vec2fInit : public Vec2f {
    Vec2fInit(f32 x_, f32 y_)
    {
        x = x_;
        y = y_;
    }
};

// A Vec4 with a user-declared default constructor that is out of line and empty (code.bin 0x0054EBE4, "bx lr"): arrays of
// it are built through __aeabi_vec_ctor_nocookie_nodtor (Vec3Ctor's twin).
struct Vec4Ctor : public Vec4 {
    Vec4Ctor();
};

// A Vec4 with a user-written copy constructor (Vec3Copy's twin): passed by value it goes by address, each argument copied
// into its own temporary, the last one first (DllKawaigari 0x0001EF64: ldm/stm to sp+0xf0, +0x100, +0x110).
struct Vec4Copy : public Vec4 {
    Vec4Copy() {}
    Vec4Copy(const Vec4 &o) : Vec4(o) {}
    Vec4Copy(const Vec4Copy &o) : Vec4(o) {}
};

// A 3x4 float matrix (rows of four: a 3x3 rotation and a translation column).
struct Mtx34 {
    f32 m[3][4];
};

// A 4x4 float matrix.
struct Mtx44 {
    f32 m[4][4];
};

// g6t900: a 3x3 float matrix (rows of three; a rotation). Mtx33 (include/Mtx33.h) is the fixed-point one.
struct Mtx33f {
    f32 m[3][3];
};

#endif
