#ifndef G6_UNK_MAIN_FLOW_0019C980_A0_H
#define G6_UNK_MAIN_FLOW_0019C980_A0_H

#include "types.h"

class Unk_main_vtable_005DCC20;

// g6t272 typeclus.py: the argument class of 5 functions linked by argument flow (typelink.py); fields at the
// offsets and widths their drafts read: 404774/0 404F04/0 19C980/0 19C990/0 19C9A0/0
struct Unk_main_flow_0019C980_A0 {
    u8 m_pad0[0x4];
    s8 m_4;
    u8 m_5;
    s8 m_6;
    u8 m_pad1[0x1];
    Unk_main_vtable_005DCC20 *m_8;  // fieldinfer: was s32, 2 fn (asm)
    s32 m_c;
    u8 m_pad2[0x14];
    s32 m_24;
    u8 m_pad3[0x4];
    s32 m_2c;
    u8 m_pad4[0xC];
    u32 m_3c;
    u32 m_40;
    u8 m_pad5[0x10];
    void *m_54;  // fieldinfer: was s32, 1 fn (asm)
    u8 m_pad6[0x4];
    u32 m_5c;
    u32 m_60;
    u8 m_pad7[0x14];
    s32 m_78;
    u8 m_pad8[0x4];
    s32 m_80;
    s32 m_84;
    s32 m_88;
    s32 m_8c;
    s32 m_90;
};

#endif
