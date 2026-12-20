#ifndef G6_UNK_MAIN_FLOW_00365B00_A0_H
#define G6_UNK_MAIN_FLOW_00365B00_A0_H

#include "types.h"

// g6t272 typeclus.py: the argument class of 4 functions linked by argument flow (typelink.py); fields at the
// offsets and widths their drafts read: 365D58/0 365B00/0 365EA4/0 365FC8/0
struct Unk_main_flow_00365B00_A0 {
    s32 m_0;
    s32 m_4;
    u8 m_8;
    u8 m_9;
    u8 m_a;
    u8 m_pad0[0x1];
    u32 m_c;
    u16 m_10;
    u16 m_12;
    f32 m_14;
    s32 m_18;
    s32 m_1c;
    s16 m_20;
    u8 m_pad1[0x2];
    void *m_24;  // fieldinfer: was s32, 4 fn (asm)
    u8 m_28;
    s8 m_29;
    u8 m_pad2[0x2];
    s32 m_2c;
};

#endif
