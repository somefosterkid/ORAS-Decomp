#ifndef G6_UNK_MAIN_FLOW_003205DC_A0_H
#define G6_UNK_MAIN_FLOW_003205DC_A0_H

#include "types.h"

// g6t272 typeclus.py: the argument class of 6 functions linked by argument flow (typelink.py); fields at the
// offsets and widths their drafts read: 322F40/0 320628/0 3204E4/0 323128/0 321B58/0 3205DC/0
struct Unk_main_flow_003205DC_A0 {
    u8 m_pad0[0x4];
    void *m_4;  // fieldinfer: was s32, 3 fn (asm)
    u8 m_pad1[0x4];
    s32 m_c;
    u32 m_10;
    u8 m_pad2[0x4];
    s32 m_18;
};

#endif
