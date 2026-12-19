#ifndef G6_UNK_MAIN_FLOW_00134CE4_A0_H
#define G6_UNK_MAIN_FLOW_00134CE4_A0_H

#include "types.h"

// g6t272 typeclus.py: the argument class of 6 functions linked by argument flow (typelink.py); fields at the
// offsets and widths their drafts read: 134CE4/0 14A248/0 166B34/0 166CE0/0 166940/0 166F10/0
struct Unk_main_flow_00134CE4_A0 {
    u8 m_pad0[0x4];
    u32 m_4;
    u8 m_pad1[0xB0];
    u32 m_b8;
    u32 m_bc;
    u8 m_pad2[0x30];
    void *m_f0;
    u8 m_pad3[0x14];
    s32 m_108;
    u32 m_10c;
    f32 m_110;  // fieldinfer: was u32, 1 fn (asm)
};

#endif
