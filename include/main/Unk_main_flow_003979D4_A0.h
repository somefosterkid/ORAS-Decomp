#ifndef G6_UNK_MAIN_FLOW_003979D4_A0_H
#define G6_UNK_MAIN_FLOW_003979D4_A0_H

#include "types.h"

// g6t272 typeclus.py: the argument class of 3 functions linked by argument flow (typelink.py); fields at the
// offsets and widths their drafts read: 488180/0 3979D4/0 488724/0
struct Unk_main_flow_003979D4_A0 {
    u8 m_pad0[0x164];
    s32 m_164;
    u8 m_pad1[0x28];
    s32 m_190;
    u8 m_pad2[0x40];
    f32 m_1d4;  // fieldinfer: was u32, 1 fn (asm)
};

#endif
