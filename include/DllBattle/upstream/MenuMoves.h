#ifndef INCLUDE_DLLBATTLE_UPSTREAM_MENUMOVES_H
#define INCLUDE_DLLBATTLE_UPSTREAM_MENUMOVES_H

// from lovinitvernon/oras-decomp (CC0), src/DllBattle/unsorted/MenuMoves.cpp: the classes of that file; names are guesses
#include "DllBattle/upstream/Menus.h"

struct Unk_DllBattle_MoveMenu_MenuMoves : Unk_Menu {
    u8 unk_D4[0xE];
    u8 chosen_E2;
    u8 kind_E3;
    u8 move_E4;
    u8 unk_E5[0xB];
    u32 unk_F0;
    void* layout_F4;
    void* file_F8;
    void* buttons_FC;
    u8 unk_100[0x4];
    u8 state_104;
    u8 next_105;
    u8 at_106;
    u8 unk_107[0x1];
    void* given_108;
};

struct Unk_DllBattle_MoveRow {
    u8 slot;
    u8 button8;
    u8 unk_2[2];
    u32 button;
    u32 unk_8;
    u32 panes[6];
    u8 bar;
    u8 bar1;
    u8 bar2;
    u8 unk_27;
    u8 unk_28[0x40];
};

struct Unk_DllBattle_MoveRowB {
    u8 slot;
    u8 button;
    u8 unk_2[6];
    u32 panes[6];
    u8 bar;
    u8 bar1;
    u8 unk_22[2];
    u8 unk_24[0x40];
};

struct Unk_DllBattle_PlaceRow {
    u8 kind;
    u8 unk_1[3];
    u32 button;
    u8 unk_8[0xE];
    u8 at;
    u8 unk_17[9];
};

struct Unk_DllBattle_LoadArgs_MenuMoves {
    u8 unk_0[0x78];
};

#endif
