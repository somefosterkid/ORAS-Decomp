#ifndef INCLUDE_DLLBATTLE_UPSTREAM_F_DLLBATTLE_0005C6D0_H
#define INCLUDE_DLLBATTLE_UPSTREAM_F_DLLBATTLE_0005C6D0_H

// from lovinitvernon/oras-decomp (CC0), src/DllBattle/unsorted/f_DllBattle_0005C6D0.cpp: the declarations of that file; names are guesses
// file: src/main/unsorted/f_DllBattle_0005C6D0__DllBattle_0x0005C6D0.cpp
#include "types.h"

// Small parts of a battle (structs and names are guesses).

struct Unk_DllBattle_Vec3_f_DllBattle_0005C6D0 {
    f32 x;
    f32 y;
    f32 z;
};

struct Unk_DllBattle_Placed {
    u8 unk_0[0xB4];
    u32 kind;
    u8 unk_B8[0x68];
    Unk_DllBattle_Vec3_f_DllBattle_0005C6D0 place;
    f32 turn;
    u8 unk_130[0x10];
    s32 row;
};

#endif
