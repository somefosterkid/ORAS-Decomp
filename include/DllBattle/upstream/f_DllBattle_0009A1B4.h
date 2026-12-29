#ifndef INCLUDE_DLLBATTLE_UPSTREAM_F_DLLBATTLE_0009A1B4_H
#define INCLUDE_DLLBATTLE_UPSTREAM_F_DLLBATTLE_0009A1B4_H

// from lovinitvernon/oras-decomp (CC0), src/DllBattle/unsorted/f_DllBattle_0009A1B4.cpp: the declarations of that file; names are guesses
// file: src/main/unsorted/f_DllBattle_0009A1B4.cpp
#include "DllBattle/upstream/Menus.h"

// btl::app::TargetSelect1vs5, what it shows when it opens: which targets can be picked
// (all names and layouts are guesses).

struct Unk_DllBattle_TsKind {
    u8 count;
    u8 unk_1[0xdf];
    u32 buttons[0x12];
};

struct Unk_DllBattle_TsOwned {
    virtual ~Unk_DllBattle_TsOwned();
};

struct Unk_DllBattle_TsMenu : Unk_Menu {
    u8 in[2];
    u8 side_D6;
    u8 kind_D7;
    u8 unk_D8[0xc];
    void* layout_E4;
    u8 unk_E8[0x4];
    Unk_DllBattle_TsOwned* touch_EC;
    void* list_F0;
};

#endif
