#ifndef G6_UNK_MAIN_FLOW_003E0B38_A0_H
#define G6_UNK_MAIN_FLOW_003E0B38_A0_H

#include "types.h"

// g6t272 typeclus.py: the argument class of 6 functions linked by argument flow (typelink.py); fields at the
// offsets and widths their drafts read: 3E0B38/0 4D92B4/0 3E10AC/0 4D9208/0 4D9360/0 3E13D0/0
struct Unk_main_flow_003E0B38_A0 {
    u8 m_pad0[0x1C];
    s32 m_1c;
    u8 m_pad1[0x10];
    u8 m_30;
    u8 m_pad2[0x27];
    s32 m_58;
    u8 m_pad3[0x6];
    u8 m_62;
    u8 m_pad4[0x5];
    u8 m_68;
    u8 m_pad5[0x1];
    u8 m_6a;
    u8 m_pad6[0xB9];
    s32 m_124;
    u8 m_pad7[0xC];
    s32 m_134;
    u8 m_pad8[0x8E0];
    u8 m_a18;
    u8 m_a19;
    u8 m_a1a;
    u8 m_a1b;
    u8 m_pad9[0x20];
    void *m_a3c[4];  // +0xa3c: per slot item (sub_main_004EAB44), index from sub_main_004D9564
    u8 m_padA[0x7C];
    u32 m_ac8;
    u32 m_acc;
};

#endif
