#ifndef INCLUDE_DLLBATTLE_UPSTREAM_F_DLLBATTLE_00095DF8_H
#define INCLUDE_DLLBATTLE_UPSTREAM_F_DLLBATTLE_00095DF8_H

// from lovinitvernon/oras-decomp (CC0), src/DllBattle/unsorted/f_DllBattle_00095DF8.cpp: the declarations of that file; names are guesses
// file: src/main/unsorted/f_DllBattle_00095DF8__DllBattle_0x00095DF8.cpp
#include "DllBattle/upstream/Menus.h"
struct Unk_DllBattle_IcIn {
    u8 unk_0;
    s8 unk_1;
};
struct Unk_DllBattle_IcGame {
    u8 unk_0[0x1c];
    struct {
        u8 unk_0[0x180];
        void* items;
    }* data;
};
struct Unk_DllBattle_IcMenu : Unk_Menu {
    Unk_DllBattle_IcIn in;
    u8 unk_D6[2];
    void* layout_D8;
    u8 unk_DC[4];
    void* buttons_E0;
};
extern "C" {
Unk_DllBattle_IcGame* f_DllBattle_00000190();
void* f_DllBattle_00000518(void* layout, u32 pane);
u32 f_DllBattle_00001DA8(void* items);
bool f_DllBattle_00001DB0(void* bag, u16 item, void* heap);
struct Unk_DllBattle_IcPos {
    u32 x;
    u32 y;
};
void f_DllBattle_00001DB8(void* icons, u32, u32 item, void* pane, Unk_DllBattle_IcPos pos);
}

#endif
