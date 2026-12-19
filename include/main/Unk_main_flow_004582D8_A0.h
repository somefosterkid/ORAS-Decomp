#ifndef G6_UNK_MAIN_FLOW_004582D8_A0_H
#define G6_UNK_MAIN_FLOW_004582D8_A0_H

#include "types.h"

// g6t272 typeclus.py: the argument class of 3 functions linked by argument flow (typelink.py); fields at the
// offsets and widths their drafts read: 4582D8/0 4583E0/0 4584A8/0
struct Unk_main_flow_004582D8_A0 {
    u8 m_pad0[0x4];
    void *m_4;  // fieldinfer: was u32, 2 fn (asm)
    u8 m_pad1[0x4];
    s8 m_c;
    u8 m_pad2[0x3];
    s32 m_10;
    void *m_14;  // fieldinfer: was s32, 2 fn (asm)
    void *m_18;  // fieldinfer: was s32, 1 fn (asm)
    s32 m_1c;
    s32 m_20;
    u32 m_24;
};

#endif
