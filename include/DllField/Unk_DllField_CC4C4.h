#ifndef INCLUDE_DLLFIELD_UNK_DLLFIELD_CC4C4_H
#define INCLUDE_DLLFIELD_UNK_DLLFIELD_CC4C4_H
#include "types.h"

struct Unk_DllField_CC4C4_Save {
    u8 pad_0[0x16AB8];
    u8 unk_16AB8;
};

struct Unk_DllField_CC4C4_Sub60 {
    u8 pad_0[0x1C];
    Unk_DllField_CC4C4_Save **m_1c;
};

struct Unk_DllField_CC4C4_Sub1C {
    u8 pad_0[0x60];
    Unk_DllField_CC4C4_Sub60 *m_60;
};

struct Unk_DllField_CC4C4_Pane {
    u8 pad_0[0xC];
    Unk_DllField_CC4C4_Pane *m_c;
};

struct Unk_DllField_CC4C4_Row {
    s32 unk_00;
    s32 m_04;
    u8 pad_8[0x18];
    s32 m_20;
};

struct Unk_DllField_CC4C4_Icon {
    u8 pad_0[8];
    s32 m_8;
    u8 pad_c[0xC];
};

struct Unk_DllField_CC4C4_Table {
    Unk_DllField_CC4C4_Row rows[23];
    u8 pad_33c[0x1C];
    Unk_DllField_CC4C4_Icon icons[6];
};

struct Unk_DllField_CC4C4 {
    u8 pad_0[0x1C];
    Unk_DllField_CC4C4_Sub1C *m_1c;
    u8 pad_20[0x28];
    s32 m_48;
    u8 pad_4c[0x24];
    void *m_70;
    u8 pad_74[4];
    void *m_78;
    void *m_7c;
    u8 pad_80[2];
    u8 m_82;
    u8 m_83;
    u16 m_84;
    u16 m_86;
    u8 pad_88[0x28];
    u32 m_b0[6];
    s32 m_c8;
    u8 pad_cc[4];
    s32 m_d0;
    u8 pad_d4[0x3C];
    void *m_110;

    void SetFlag(u32 bit) { m_b0[bit >> 5] |= 1 << (bit & 0x1F); }
};

#endif
