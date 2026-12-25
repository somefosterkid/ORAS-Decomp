#ifndef INCLUDE_MAIN_UNK_MAIN_003420D0_H
#define INCLUDE_MAIN_UNK_MAIN_003420D0_H
#include "types.h"
struct Unk_main_00345B98_System;
struct Unk_main_00345B98_Screen;
struct Unk_main_FadeStep_00365F90;
// the objects sub_main_003420D0 walks (names are guesses, offsets and the slot are the game's)
struct Unk_main_003420D0_Link {
    Unk_main_003420D0_Link *m_next;
};
struct Unk_main_003420D0_Item {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5(Unk_main_00345B98_Screen *screen, u32 layout);
    u32 m_4;
    u32 m_8;
    u8 unk_c[9];
    u8 m_15;
    u8 unk_16[2];
    Unk_main_003420D0_Link m_link;
};
struct Unk_main_003420D0_List {
    u32 m_count;
    Unk_main_003420D0_Link m_end;
};
struct Unk_main_003420D0 {
    u8 unk_0[8];
    Unk_main_00345B98_System *m_8;
    Unk_main_00345B98_Screen *m_c;
    s8 m_10;
    u8 unk_11[3];
    Unk_main_FadeStep_00365F90 *m_14;
    u32 m_18;
    u8 unk_1c[0xa];
    s8 m_26[5];
    u8 unk_2b[0xd];
    Unk_main_003420D0_List *m_38;
};
extern "C" void sub_main_003423E0(Unk_main_003420D0 *self);
#endif
