#ifndef INCLUDE_DLLBATTLE_UPSTREAM_MENUBUTTONS_B_H
#define INCLUDE_DLLBATTLE_UPSTREAM_MENUBUTTONS_B_H

// from lovinitvernon/oras-decomp (CC0), src/DllBattle/unsorted/MenuButtons.cpp: the declarations of that file; names are guesses
#include "DllBattle/upstream/Menus.h"
#include "DllBattle/upstream/MenuButtons.h"
struct Unk_DllBattle_ButtonMenuFA : Unk_Menu {
    u8 unk_D4[0xC];
    void* layout_E0;
    u8 unk_E4[0x4];
    void* buttons_E8;
    u8 unk_EC[0xE];
    u8 unk_FA;
};
struct Unk_DllBattle_LoadMenuD8 : Unk_Menu {
    u8 unk_D4[0x4];
    void* layout_D8;
    void* file_DC;
};
struct Unk_DllBattle_LoadMenuE0 : Unk_Menu {
    u8 unk_D4[0xC];
    void* layout_E0;
    void* file_E4;
};
struct Unk_DllBattle_InfoMenu : Unk_Menu {
    u8 unk_D4[0x44];
    void* layout_118;
};

struct Unk_DllBattle_PageList {
    u32 count;
    u8 unk_4[0x80];
};

struct Unk_DllBattle_PageMenu : Unk_Menu {
    u8 list_D4;
    u8 pad_D5[0x13];
    void* layout_E8;
    u8 pad_EC[0x4];
    void* buttons_F0;
    u8 pad_F4[0x4];
    Unk_DllBattle_PageList lists_F8[4];
    u8 pad_308[4];
    u8 page_30C;
};

struct Unk_DllBattle_SetMenu : Unk_Menu {
    u8 unk_D4;
    s8 a_D5;
    u8 b_D6;
    u8 c_D7;
    u8 unk_D8;
    u8 d_D9;
    u8 unk_DA[2];
    s8 e_DC;
    u8 unk_DD;
    u8 f_DE;
    u8 unk_DF[0x21];
    void* buttons_100;
};

struct Unk_DllBattle_InfoRow {
    u8 unk_0[0x28];
    u32 p28;
    u32 p2C;
    u32 p30;
    u8 unk_34[4];
    u32 p38;
    u32 p3C;
    u8 bar;
};

#endif
