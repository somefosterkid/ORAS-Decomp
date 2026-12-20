#ifndef G6_UNK_MAIN_FLOW_0038A0CC_A0_H
#define G6_UNK_MAIN_FLOW_0038A0CC_A0_H

#include "types.h"

// g6t272 typeclus.py: the argument class of 3 functions linked by argument flow (typelink.py); fields at the
// offsets and widths their drafts read: 38A0CC/0 38C8D0/0 38D3CC/0
struct Unk_main_flow_0038A0CC_A0 {
    u8 m_pad0[0x1E];
    s16 m_1e;
    s16 m_20;
    u8 m_pad1[0x2];
    s32 m_24;
    u8 m_pad2[0x8];
    s32 m_30;
    u8 m_pad3[0x8];
    void *m_3c;  // fieldinfer: was s32, 2 fn (asm)
    void *m_40;  // fieldinfer: was s32, 3 fn (asm)
};

#endif
