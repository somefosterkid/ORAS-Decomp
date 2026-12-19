#ifndef G6_UNK_MAIN_FLOW_00480A6C_A0_H
#define G6_UNK_MAIN_FLOW_00480A6C_A0_H

#include "types.h"

// g6t272 typeclus.py: the argument class of 6 functions linked by argument flow (typelink.py); fields at the
// offsets and widths their drafts read: 480A6C/0 481000/0 397C80/0 480BC4/0 481AF8/0 4812B0/0
struct Unk_main_flow_00480A6C_A0 {
    u8 m_pad0[0x13C];
    void *m_13c;  // fieldinfer: was s32, 1 fn (asm)
    u8 m_pad1[0x20];
    void *m_160;  // fieldinfer: was s32, 3 fn (asm)
    u8 m_pad2[0x10];
    s32 m_174;
    u32 m_178;
};

#endif
