#ifndef UNK_PANES_00356ABC_H
#define UNK_PANES_00356ABC_H

#include "types.h"

// A layout pane: bit 0 of the byte at +0xB7 is its visibility (guessed from nw::lyt::Pane).
struct Unk_Pane_00356ABC {
    u8 unk_0[0xb7];
    u8 m_b7;
};

struct Unk_View_00356ABC {
    u8 unk_0[0x1c];
    void *m_1c;
    u8 unk_20[4];
    s32 m_24;
};

#endif
