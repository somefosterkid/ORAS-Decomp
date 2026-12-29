#ifndef INCLUDE_DLLBATTLE_UPSTREAM_F_DLLBATTLE_00095A68_H
#define INCLUDE_DLLBATTLE_UPSTREAM_F_DLLBATTLE_00095A68_H

// from lovinitvernon/oras-decomp (CC0), src/DllBattle/unsorted/f_DllBattle_00095A68.cpp: the classes of that file; names are guesses
#include "DllBattle/upstream/Menus.h"

struct Unk_DllBattle_ActionMenu : Unk_Menu {
    u8 unk_D4[0x6];
    u8 pokemon_DA;
    u8 unk_DB[0x21];
    u8 state_FC;
    u8 unk_FD[0x13];
    void* layout_110;
    u8 unk_114[0x4];
    void* buttons_118;
    void* cursor_11C;
    u8 next_120;
    u8 then_121;
    u8 bar_122;
    u8 again_123;
};

struct Unk_DllBattle_Place_f_DllBattle_00095A68 {
    u32 unk_0;
    u32 pane;
    u32 unk_8[3];
};

#endif
