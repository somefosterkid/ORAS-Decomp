#ifndef INCLUDE_DLLBATTLE_UPSTREAM_F_DLLBATTLE_0008A5D8_H
#define INCLUDE_DLLBATTLE_UPSTREAM_F_DLLBATTLE_0008A5D8_H

// from lovinitvernon/oras-decomp (CC0), src/DllBattle/unsorted/f_DllBattle_0008A5D8.cpp: the classes of that file; names are guesses
#include "types.h"

struct Vec3_f_DllBattle_0008A5D8 {
    f32 x, y, z;
};

struct Unk_Line_8A5D8 {
    Vec3_f_DllBattle_0008A5D8 from;
    Vec3_f_DllBattle_0008A5D8 to;
};

struct Unk_Actor_8A5D8 {
    u8 pad_0[0x16c];
    Unk_Line_8A5D8 line;
};

struct Unk_View_8A5D8 {
    u8 pad_0[0x44c];
    Unk_Actor_8A5D8** lists[5];
    s32 counts[5];
};

struct Unk_Args_8A5D8 {
    u8 pad_0[0xc];
    u32 slot;
};

#endif
