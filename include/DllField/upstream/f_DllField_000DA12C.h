#ifndef INCLUDE_DLLFIELD_UPSTREAM_F_DLLFIELD_000DA12C_H
#define INCLUDE_DLLFIELD_UPSTREAM_F_DLLFIELD_000DA12C_H

// from lovinitvernon/oras-decomp (CC0), src/DllField/unsorted/f_DllField_000DA12C.cpp: the classes of that file; names are guesses
#include "types.h"

// The struct, its fields and their names are guesses: only the offsets are the game's.
struct Unk_Vec3_DA12C {
    f32 x, y, z;
};

struct Unk_DA12C {
    u8 pad_0[0xfc];
    Unk_Vec3_DA12C pos;
    Unk_Vec3_DA12C offset;
};

#endif
