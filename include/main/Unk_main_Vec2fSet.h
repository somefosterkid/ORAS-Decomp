#ifndef MAIN_UNK_MAIN_VEC2FSET_H
#define MAIN_UNK_MAIN_VEC2FSET_H

#include "types.h"

// A pair of floats with an out-of-line setter that the linker inlines ("vstmia r0, {s0, s1}"), like Vec3::Set.
struct Unk_main_Vec2fSet {
    f32 x;
    f32 y;

    void Set(f32 x_, f32 y_);
};

#endif
