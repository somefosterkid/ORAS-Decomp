#ifndef INCLUDE_DLLBATTLE_UPSTREAM_F_DLLBATTLE_0008BD94_H
#define INCLUDE_DLLBATTLE_UPSTREAM_F_DLLBATTLE_0008BD94_H

// from lovinitvernon/oras-decomp (CC0), src/DllBattle/unsorted/f_DllBattle_0008BD94.cpp: the classes of that file; names are guesses
#include "types.h"

struct Vec3_f_DllBattle_0008BD94 {
    f32 x, y, z;
};

struct Unk_Line_8BD94 {
    Vec3_f_DllBattle_0008BD94 from;
    Vec3_f_DllBattle_0008BD94 to;
};

struct Unk_Actor_8BD94 {
    u8 pad_0[0x154];
    Unk_Line_8BD94 line;
};

struct Unk_View_8BD94 {
    u8 pad_0[0x44c];
    Unk_Actor_8BD94** lists[5];
    s32 counts[5];
};

struct Unk_Args_8BD94 {
    u8 pad_0[0xc];
    u32 slot;
};

#endif
