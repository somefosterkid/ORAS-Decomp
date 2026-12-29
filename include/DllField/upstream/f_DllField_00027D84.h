#ifndef INCLUDE_DLLFIELD_UPSTREAM_F_DLLFIELD_00027D84_H
#define INCLUDE_DLLFIELD_UPSTREAM_F_DLLFIELD_00027D84_H

// from lovinitvernon/oras-decomp (CC0), src/DllField/unsorted/f_DllField_00027D84.cpp: the classes of that file; names are guesses
#include "types.h"

// Guessed layout: a 3-component float vector.
struct Vec3_27D84 {
    f32 x;
    f32 y;
    f32 z;
};

// Guessed layout; only the offsets are the game's.
struct Obj_27D84 {
    u8 unk_0[4];
    u8 unk_4;
    u8 unk_5[0x1B];
    Vec3_27D84 unk_20;
    Vec3_27D84 unk_2C;
    u32 unk_38;
    u32 unk_3C;
};

#endif
