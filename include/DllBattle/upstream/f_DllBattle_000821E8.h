#ifndef INCLUDE_DLLBATTLE_UPSTREAM_F_DLLBATTLE_000821E8_H
#define INCLUDE_DLLBATTLE_UPSTREAM_F_DLLBATTLE_000821E8_H

// from lovinitvernon/oras-decomp (CC0), src/DllBattle/unsorted/f_DllBattle_000821E8.cpp: the declarations of that file; names are guesses
// file: src/main/unsorted/f_DllBattle_000821E8__DllBattle_0x000821E8.cpp
#include "types.h"

// Pieces of the battle. All names are guesses.

struct Btl_MonCtx;
struct Vec3_f_DllBattle_000821E8 {
    f32 x, y, z;
};
struct Btl_Rec38_f_DllBattle_000821E8 {
    u8 pad_0[0x38];
    u16 item;
    u16 GetM38() const { return item; }
};

#endif
