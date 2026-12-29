#ifndef INCLUDE_DLLCOLOSSEUM_UPSTREAM_F_DLLCOLOSSEUM_000039CC_H
#define INCLUDE_DLLCOLOSSEUM_UPSTREAM_F_DLLCOLOSSEUM_000039CC_H

// from lovinitvernon/oras-decomp (CC0), src/DllColosseum/unsorted/f_DllColosseum_000039CC.cpp: the declarations of that file; names are guesses
// file: src/main/unsorted/f_DllColosseum_000039CC__DllColosseum_0x000039CC.cpp
#include "types.h"

// Pages of the battle colosseum: one member of a team is shown, and two sets of buttons. All names are guesses.
struct Unk_DllColosseum_ColosseumView {
    u8 unk_0[0x5C];
    void* keys;
    u8 unk_60[0x28];
    void* icons;
};

struct Unk_DllColosseum_ColosseumRow {
    u32 icon;
    u32 item;
    u32 name;
    u32 level;
    u32 gender;
};

#endif
