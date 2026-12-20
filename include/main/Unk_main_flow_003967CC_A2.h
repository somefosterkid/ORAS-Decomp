#ifndef G6_UNK_MAIN_FLOW_003967CC_A2_H
#define G6_UNK_MAIN_FLOW_003967CC_A2_H

#include "types.h"

// g6t272 typeclus.py: the argument class of 4 functions linked by argument flow (typelink.py); fields at the
// offsets and widths their drafts read: 396AF8/2 3967CC/2 489928/4 4F09C4/4
struct Unk_main_flow_003967CC_A2 {
    u8 m_pad0[0x10];
    void *m_10;  // fieldinfer: was s32, 1 fn (asm)
    u8 m_pad1[0x68];
    s32 m_7c;
    u8 m_pad2[0x10];
    void *m_90;  // fieldinfer: was s32, 1 fn (asm)
    u32 m_94;
};

#endif
