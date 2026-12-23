#ifndef INCLUDE_UNK_TRANSFORM_004B78D0_H
#define INCLUDE_UNK_TRANSFORM_004B78D0_H
#include "types.h"
// Four floats used as a rotation quaternion. The name is a guess.
struct Unk_Quat_004B78D0 {
    f32 x;
    f32 y;
    f32 z;
    f32 w;
    void Set(f32 x_, f32 y_, f32 z_, f32 w_) {
        x = x_;
        y = y_;
        z = z_;
        w = w_;
    }
};
// Blended transform. While a blend runs, m[0][0..2] and m[1][0] hold the quaternion and m[1][1] the summed weight.
struct Unk_Transform_004B78D0 {
    f32 m[3][4];
    f32 scale[3];
    u32 flags;
};
#endif
