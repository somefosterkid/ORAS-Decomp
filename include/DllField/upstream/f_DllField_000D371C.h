#ifndef INCLUDE_DLLFIELD_UPSTREAM_F_DLLFIELD_000D371C_H
#define INCLUDE_DLLFIELD_UPSTREAM_F_DLLFIELD_000D371C_H

// from lovinitvernon/oras-decomp (CC0), src/DllField/unsorted/f_DllField_000D371C.cpp: the classes of that file; names are guesses
#include "types.h"

struct Unk_DllField_Vec_f_DllField_000D371C {
    f32 x;
    f32 y;
    f32 z;
    Unk_DllField_Vec_f_DllField_000D371C();
    Unk_DllField_Vec_f_DllField_000D371C(const Unk_DllField_Vec_f_DllField_000D371C& from);
};

struct Unk_DllField_SwayCard_f_DllField_000D371C {
    u8 pad_0[0x98];
    void* parts;
    u8 pad_9C[0x8E];
    u16 state;
    bool running;
    u8 pad_12D[3];
    f32 speed;
};

#endif
