#ifndef INCLUDE_DLLPOKELIST_UPSTREAM_F_DLLPOKELIST_0000D7C0_H
#define INCLUDE_DLLPOKELIST_UPSTREAM_F_DLLPOKELIST_0000D7C0_H

// from lovinitvernon/oras-decomp (CC0), src/DllPokeList/unsorted/f_DllPokeList_0000D7C0.cpp: the classes of that file; names are guesses
#include "types.h"

struct Unk_DllPokeList_ListState {
    u8 unk_0[0x28];
    u8 unk_28[0x18];
    u8 unk_40[3];
    u8 unk_43[8];
};

struct Unk_DllPokeList_Place {
    f32 x;
    f32 y;
};

struct Unk_DllPokeList_Places {
    u8 unk_0[0x170];
    Unk_DllPokeList_Place unk_170;
    u8 unk_178[0x30];
    Unk_DllPokeList_Place unk_1A8;
};

struct Unk_DllPokeList_SwapScreen {
    u8 unk_0[0x90];
    Unk_DllPokeList_ListState* unk_90;
    u8 unk_94[0x48];
    u32 unk_DC;
    u8 unk_E0;
    u8 unk_E1[0x3B];
    Unk_DllPokeList_Place unk_11C;
    u32 unk_124;
};

#endif
