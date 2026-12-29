#ifndef INCLUDE_DLLBATTLE_UPSTREAM_MENUBUTTONS_H
#define INCLUDE_DLLBATTLE_UPSTREAM_MENUBUTTONS_H

// from lovinitvernon/oras-decomp (CC0), src/DllBattle/unsorted/MenuButtons.cpp: the classes of that file; names are guesses
#include "DllBattle/upstream/Menus.h"

struct Unk_DllBattle_ButtonMenu : Unk_Menu {
    u8 unk_D4[0xC];
    void* layout_E0;
    u8 unk_E4[0x4];
    void* buttons_E8;
    u8 unk_EC[0x18];
    s8 unk_104;
};

struct Unk_DllBattle_ButtonSet {
    u32 unk_0;
    u32 items[20];
};

struct Unk_DllBattle_LoadArgs {
    u8 unk_0[0x78];
};

struct Unk_DllBattle_Pane_MenuButtons {
    u8 unk_0[0xB7];
    u8 flags;
};

#endif
