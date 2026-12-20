#ifndef G6_UNK_MAIN_FLOW_004227E4_A0_H
#define G6_UNK_MAIN_FLOW_004227E4_A0_H

#include "types.h"

// g6t272 typeclus.py: the argument class of 5 functions linked by argument flow (typelink.py); fields at the
// offsets and widths their drafts read: 4227E4/0 422DE4/0 42297C/0 422AE0/0 422C88/0
struct Unk_main_flow_004227E4_A0 {
    u8 m_pad0[0x4];
    s8 m_4;
    u8 m_5;
    u8 m_pad1[0x6];
    u32 m_c;
    u32 m_10;
    u32 m_14;
    void *m_18;  // fieldinfer: was u32, 1 fn (asm)
    u32 m_1c;
};

#endif
