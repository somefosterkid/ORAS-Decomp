#ifndef INCLUDE_DLLBATTLE_UPSTREAM_MENUTEXTS_B_H
#define INCLUDE_DLLBATTLE_UPSTREAM_MENUTEXTS_B_H

// from lovinitvernon/oras-decomp (CC0), src/DllBattle/unsorted/MenuTexts.cpp: the declarations of that file; names are guesses
#include "DllBattle/upstream/Menus.h"
#include "DllBattle/upstream/MenuTexts.h"

// What the battle menus write about moves and HP (guesses).

struct Btl_Pair_MenuTexts_b {
    u32 a;
    u32 b;
};

struct Btl_MoveSlot_MenuTexts_b {
    u8 slot;
    u8 unk_1[7];
    u32 name;
    u32 word;
    u32 left;
    u32 most;
    u32 label;
    u32 kind;
};

#endif
