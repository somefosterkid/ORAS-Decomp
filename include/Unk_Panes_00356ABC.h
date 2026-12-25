#ifndef UNK_PANES_00356ABC_H
#define UNK_PANES_00356ABC_H

#include "types.h"

// A layout pane: bit 0 of the byte at +0xB7 is its visibility (guessed from nw::lyt::Pane).
struct Unk_Pane_00356ABC {
    u8 unk_0[0xb7];
    u8 m_b7;
};

struct Unk_LytHandle;
struct Unk_sub_main_004C90C4_Arg0;
struct Unk_View_00356ABC {
    u8 unk_0[0x18];
    Unk_sub_main_004C90C4_Arg0 *m_18;
    Unk_LytHandle *m_1c;
    u8 unk_20[4];
    s32 m_24;
};

#endif
