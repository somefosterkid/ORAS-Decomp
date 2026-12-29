#ifndef INCLUDE_DLLPOKELIST_UPSTREAM_F_DLLPOKELIST_00002B80_H
#define INCLUDE_DLLPOKELIST_UPSTREAM_F_DLLPOKELIST_00002B80_H

// from lovinitvernon/oras-decomp (CC0), src/DllPokeList/unsorted/f_DllPokeList_00002B80.cpp: the declarations of that file; names are guesses
// file: src/main/unsorted/f_DllPokeList_00002B80__DllPokeList_0x00002B80.cpp
#include "types.h"
// Class names are the game's where known; the t_ and Unk_ names, the fields and method names are guesses.

struct Vec3_f_DllPokeList_00002B80 {
    f32 x;
    f32 y;
    f32 z;
};
struct Unk_DllPokeList_Entry {
    u16 unk_0;
    u16 unk_2;
    u32 unk_4;
};
struct Unk_DllPokeList_Save {
    u8 pad_0[0x1fde0];
    u32 unk_1FDE0;
};
struct Unk_DllPokeList_SaveOwner {
    Unk_DllPokeList_Save* unk_0;
};
struct Unk_DllPokeList_Game {
    u8 pad_0[0x1c];
    Unk_DllPokeList_SaveOwner* unk_1C;
};

#endif
