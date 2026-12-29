#ifndef INCLUDE_DLLBATTLE_UPSTREAM_F_DLLBATTLE_0009F350_H
#define INCLUDE_DLLBATTLE_UPSTREAM_F_DLLBATTLE_0009F350_H

// from lovinitvernon/oras-decomp (CC0), src/DllBattle/unsorted/f_DllBattle_0009F350.cpp: the declarations of that file; names are guesses
// file: src/main/unsorted/f_DllBattle_0009F350.cpp
#include "DllBattle/upstream/Menus.h"

// btl::app::RotationWazaSelect, one step of the menu (all names are guesses; the steps as in
// src/DllBattle/unsorted/MenuTargets.cpp).

struct Unk_DllBattle_RsMenu : Unk_Menu {
    u8 unk_D4[0x5];
    u8 rotate_D9;
    u8 unk_DA[0x9];
    u8 kind_E3;
    u8 unk_E4[0x10];
    void* layout_F4;
    u8 unk_F8[0x4];
    void* buttons_FC;
    u8 unk_100[0x4];
    u8 state_104;
    u8 next_105;
    u8 at_106;
};

#endif
