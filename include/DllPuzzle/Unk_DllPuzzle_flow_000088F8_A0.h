#ifndef G6_UNK_DLLPUZZLE_FLOW_000088F8_A0_H
#define G6_UNK_DLLPUZZLE_FLOW_000088F8_A0_H

#include "types.h"

// g6t272 typeclus.py: the argument class of 4 functions linked by argument flow (typelink.py); fields at the
// offsets and widths their drafts read: 88F8/0 8C2C/0 8B88/0 8AB0/0
struct Unk_DllPuzzle_flow_000088F8_A0 {
    u8 m_pad0[0x4];
    void *m_4;  // fieldinfer: was s32, 4 fn (asm)
    u8 m_pad1[0x8];
    f32 m_10;
    f32 m_14;
    f32 m_18;
    s32 m_1c;
    u8 m_pad2[0x1];
    u8 m_21;
    u8 m_22;
    u8 m_23;
    u8 m_pad3[0x78];
    f32 m_9c;
    f32 m_a0;
    f32 m_a4;
    u8 m_pad4[0x24];
    f32 m_cc;
    f32 m_d0;
    f32 m_d4;
    u8 m_pad5[0x24];
    f32 m_fc;
    f32 m_100;
    f32 m_104;
};

#endif
