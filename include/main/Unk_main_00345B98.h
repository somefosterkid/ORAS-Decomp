// The objects sub_main_00345B98 works on (names are guesses, the offsets are the game's).
#ifndef INCLUDE_MAIN_UNK_MAIN_00345B98_H
#define INCLUDE_MAIN_UNK_MAIN_00345B98_H

#include "types.h"
#include "Unk_ActorState.h"
#include "proto/sub_001235A8.h"
#include "proto/sub_004D3094.h"
#include "Unk_main_vtable_005DFA2C.h"
#include "Unk_main_vtable_005DFA1C.h"

// picture pane of a layout; slot 4 is called by sub_main_00363028 (slots 0-3 are not named yet)
struct Unk_main_00345B98_Pane {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4(s32 index, u32 **value);
};
struct Unk_main_00345B98_Layout;    // one layout of the screen
struct Unk_main_00345B98_Drawer;    // what sub_00365720 replaces textures with
// two bytes that select the data file
struct Unk_main_00345B98_Lang {
    u8 m_0;
    u8 m_1;
};

// the layout system behind Unk_main_00345B98_Screen::m_5c
struct Unk_main_00345B98_System {
    u32 m_0;
    Unk_main_00345B98_Drawer *m_4;
};

struct Unk_main_00345B98_Screen {
    u8 unk_0[0x2d];
    u8 m_2d;
    u8 unk_2e[0x5c - 0x2e];
    Unk_main_00345B98_System *m_5c;
};

// Text colour, read as one word by sub_main_00362828 and set byte by byte by its callers.
union Unk_main_00345B98_Color {
    u32 m_value;
    struct {
        u8 r;
        u8 g;
        u8 b;
        u8 a;
    } m_rgba;
};

// The checker of an actor list: sub_main_001EA0C4 constructs it, sub_main_001EA158 destroys it (0xa0 bytes).
struct Unk_main_00345B98_Checker {
    const void *m_vtable;
    Unk_main_Heap *m_4;
    u8 *m_8;         // the loaded data file
    u8 m_c;          // 1: m_8 is owned
    u32 m_10[6];
    u32 m_28[6];
    u32 m_40[6];
    u32 m_58[6];
    u32 m_70[6];
    u32 m_88[6];
};

// this of sub_main_00345964 and sub_main_00345B98
struct Unk_main_00345B98 {
    u32 m_0;
    Unk_main_00345B98_Lang *m_4;
    Unk_main_00345B98_Screen *m_8;
    u32 m_c;                             // layout number
    u32 m_10;
    u32 m_14;                            // texture for the title, 0: none
    u8 m_18;
    Unk_main_vtable_005DFA2C *m_1c;      // actor icons
    Unk_main_vtable_005DFA1C *m_20;      // item icons
};

extern "C" {
void sub_main_001EA0C4(Unk_main_00345B98_Checker *self, Unk_main_Heap *heap);
void sub_main_001E9910(Unk_main_00345B98_Checker *self, Unk_main_00345B98_Lang *lang, Unk_main_Heap *heap);
u32 sub_main_001E939C(Unk_main_00345B98_Checker *self, Unk_ActorHandle *list, u32 *actors, u32 *items);
void sub_main_001EA158(Unk_main_00345B98_Checker *self);

Unk_main_00345B98_System *sub_main_00407EC8(Unk_main_00345B98_Screen *screen);
Unk_main_00345B98_Drawer *sub_main_0036130C(Unk_main_00345B98_System *system);
Unk_main_00345B98_Layout *sub_main_004C4DE0(Unk_main_00345B98_Screen *screen, u32 layout);
void sub_main_00365720(Unk_main_00345B98_Drawer *drawer, Unk_main_00345B98_Layout *layout, u32 pane, u32 texture, u32 id);
void sub_main_0033DD4C(Unk_main_00345B98_Screen *screen, u32 layout, u32 pane, s32 message);
void sub_main_00361A10(Unk_main_00345B98_System *system, u32 layout, u32 pane, u32 visible);
void sub_main_00362828(Unk_main_00345B98_System *system, u32 layout, u32 pane, const Unk_main_00345B98_Color *upper, const Unk_main_00345B98_Color *lower);
Unk_main_00345B98_Pane *sub_main_004C8C88(Unk_main_00345B98_Layout *layout, u32 pane);

Unk_main_vtable_005DFA2C *sub_main_0041F3B8(void *self, Unk_main_Heap *heap, Unk_main_Heap *deviceHeap, u32 count, void *archive, u32 extra);
void sub_main_0041EAA4(Unk_main_vtable_005DFA2C *self, Unk_main_Heap *heap, s32 count);
void sub_main_0041EF34(Unk_main_vtable_005DFA2C *self, u32 index, void *actor, u32 a3, Unk_main_00345B98_Pane *pane, u32 material, u32 texture, u32 a7);
}

#endif
