#ifndef DLLBOX_UNK_DLLBOX64CC_H
#define DLLBOX_UNK_DLLBOX64CC_H
#include "types.h"

class Unk_Tiny65_E;
struct Unk_DllBox64CCPane {
    u32 m_00;
    void *m_04;
};
struct Unk_DllBox64CCSlot {
    u8 pad_00[0x14];
    u32 m_14;
    u8 pad_18[4];
    Unk_Tiny65_E *m_1c;  // the cursor
};
struct Unk_DllBox64CCView {
    Unk_DllBox64CCPane *m_00;
    Unk_DllBox64CCSlot *m_04;
    u8 pad_08[0x520];
    u16 m_528;
    u16 m_52a;
    u8 pad_52c[0x18];
    s32 m_544;
    u8 pad_548[8];
    u8 m_550;
    u8 pad_551[7];
    s32 m_558;
};
struct Unk_DllBox64CCCursor {
    u8 pad_00[0x20];
    s16 m_20;
    u8 pad_22[2];
    u8 m_24[0x18];
};
struct Unk_DllBox64CCMenu {
    u8 pad_00[4];
    Unk_DllBox64CCCursor m_04;
    s32 m_40;
    u8 pad_44[0xC];
    Unk_DllBox64CCView *m_50;
};
#endif
