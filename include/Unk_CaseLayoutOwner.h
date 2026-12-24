#ifndef INCLUDE_UNK_CASELAYOUTOWNER_H
#define INCLUDE_UNK_CASELAYOUTOWNER_H

#include "types.h"

// Names are guesses: only the offsets are the game's. The object that sets up the draw list of a screen
// (DllFieldDemo:0x00000B84, DllSangoStaffroll:0x00000B70 register their layouts in it).
struct Unk_CaseModel {
    u8 pad_0[0x10];
    void *m_10;
};

struct Unk_CaseHolder {
    u8 pad_0[0xc];
    Unk_CaseModel *m_c;
};

struct Unk_CaseExtra {
    u8 pad_0[0x14];
    void *m_14;
};

struct Unk_CaseDrawer {
    u8 pad_0[0x38];
    void *m_38;
};

struct Unk_CaseLayoutOwner {
    u8 pad_0[0xc];
    Unk_CaseDrawer *m_c;
    void *m_10;
    Unk_CaseHolder *m_14;
    u8 pad_18[0x18];
    void *m_30;
    u8 pad_34[0x84];
    Unk_CaseExtra *m_b8;
};

#endif
