#ifndef INCLUDE_DLLSPARRINGMENU_UPSTREAM_F_DLLSPARRINGMENU_0000541C_CLASSES_H
#define INCLUDE_DLLSPARRINGMENU_UPSTREAM_F_DLLSPARRINGMENU_0000541C_CLASSES_H

// from lovinitvernon/oras-decomp (CC0): the classes of f_DllSparringMenu_0000541C.cpp; names are guesses
#include "types.h"

// Every name is a guess: only the offsets, the values and the calls are the game's.
struct Unk_Heap;
struct Unk_Heaps_f_DllSparringMenu_0000541C {
    u32 unk_0;
    Unk_Heap* heap;
};

class t_DllSparringMenu_000005A8 {
public:
    t_DllSparringMenu_000005A8(Unk_Heaps_f_DllSparringMenu_0000541C* heaps);
    u8 unk_0[0x40];
};

typedef t_DllSparringMenu_000005A8 Unk_Layout;
class t_DllSparringMenu_00000600 {
public:
    t_DllSparringMenu_00000600(void* touch, void* pane, u16 id, Unk_Heap* heap, u32 a);
    virtual void vf1();
    virtual void vf2();
    virtual void AddPane(u32 pane);
    u8 unk_4[0xEC];
};

typedef t_DllSparringMenu_00000600 Unk_Button;
struct Unk_MenuScreen {
    u32 unk_0;
    Unk_Layout* layout;
    u8 pad_8[0xC];
    u32 unk_14;
    u32 unk_18;
    Unk_Button* buttons[2];
};

struct Unk_ButtonPanes { u32 panes[3]; };


#endif
