#ifndef INCLUDE_DLLBATTLE_UPSTREAM_MENUTEXTS_H
#define INCLUDE_DLLBATTLE_UPSTREAM_MENUTEXTS_H

// from lovinitvernon/oras-decomp (CC0), src/DllBattle/unsorted/MenuTexts.cpp: the classes of that file; names are guesses
#include "DllBattle/upstream/Menus.h"

struct Unk_DllBattle_Pair_MenuTexts {
    u32 a;
    u32 b;
};

// moves of one pokemon and what is written about them
struct Unk_DllBattle_MoveList : Unk_Menu {
    Unk_DllBattle_Pair_MenuTexts asked_D4;
    u8 unk_DC[0x4];
    void* layout_E0;
    u8 unk_E4[0x10];
    void* pokemon_F4;
    u16 last_F8;
    u8 unk_FA[0x1];
    u8 special_FB;
    void* unk_FC;
};

struct Unk_DllBattle_MoveSlot {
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
