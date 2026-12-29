#ifndef INCLUDE_DLLBATTLE_UPSTREAM_F_DLLBATTLE_0009E4B0_H
#define INCLUDE_DLLBATTLE_UPSTREAM_F_DLLBATTLE_0009E4B0_H

// from lovinitvernon/oras-decomp (CC0), src/DllBattle/unsorted/f_DllBattle_0009E4B0.cpp: the declarations of that file; names are guesses
// file: src/main/unsorted/f_DllBattle_0009E4B0.cpp
#include "DllBattle/upstream/Menus.h"

// What a move menu shows when it opens (all names are guesses; its siblings are DllBattle:0x00098FA4 in
// src/DllBattle/unsorted/MenuShows.cpp and DllBattle:0x0009D21C).

union Unk_DllBattle_TwFour {
    u32 all;
    u8 each[4];
};

struct Unk_DllBattle_TwShown {
    Unk_DllBattle_TwFour a;
    Unk_DllBattle_TwFour b;
    Unk_DllBattle_TwFour c;
    u16 d;
    u8 e;
};

struct Unk_DllBattle_TwMenu : Unk_Menu {
    Unk_DllBattle_TwShown in;
    u8 unk_E4[0x10];
    void* layout_F4;
    u8 unk_F8[0x4];
    void* buttons_FC;
    void* list;
};

#endif
