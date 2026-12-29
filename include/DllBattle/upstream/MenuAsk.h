#ifndef INCLUDE_DLLBATTLE_UPSTREAM_MENUASK_H
#define INCLUDE_DLLBATTLE_UPSTREAM_MENUASK_H

// from lovinitvernon/oras-decomp (CC0), src/DllBattle/unsorted/MenuAsk.cpp: the declarations of that file; names are guesses
#include "types.h"

// The buttons of a small menu of the lower screen: three, from a table of the module (guesses).

struct Unk_DllBattle_ButtonRow {
    u32 unk_0;
    u32 pane;
    u32 animC;
    u32 animD;
    u32 animE;
    u32 animF;
    u32 anim10;
};

extern "C" {
void* f_DllBattle_000001E8(u32 size, void* heap);
u32 f_DllBattle_00001B38(void* pages, u32 page);
void f_DllBattle_00001720(void* buttons, void* heap, u32 at, u32 page, u32 pane, u32 animC, u32 animD, u32 animE, u32 animF, u32 anim10, u32 a);
void f_DllBattle_000016D8(void* buttons, u32 at, u32 sound);
extern const Unk_DllBattle_ButtonRow data_DllBattle_000E0F80[];
extern const u32 data_DllBattle_000E0FD4;
}

struct t_DllBattle_00001718 {
    t_DllBattle_00001718(const void* rows, u32 count, void* heap, u32 a, u32 b);
    static void* operator new(__typeof__(sizeof(0)) size, void* heap) { return f_DllBattle_000001E8(size, heap); }
    u8 unk_0[0x38];
};

struct t_DllBattle_000017A0 {
    t_DllBattle_000017A0(void* heap, void* device, u32 count, u32 most);
    static void* operator new(__typeof__(sizeof(0)) size, void* heap) { return f_DllBattle_000001E8(size, heap); }
    u8 unk_0[0x30];
};

struct Unk_DllBattle_AskRoom {
    u32 unk_0;
    void* heap;
};

struct Unk_DllBattle_Ask {
    Unk_DllBattle_AskRoom* room;
    void* device;
    u32 unk_8;
    void* pages;
    u8 unk_10[0xC];
    t_DllBattle_000017A0* buttons;
    t_DllBattle_00001718* keys;
};

#endif
