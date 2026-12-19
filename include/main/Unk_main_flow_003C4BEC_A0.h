#ifndef G6_UNK_MAIN_FLOW_003C4BEC_A0_H
#define G6_UNK_MAIN_FLOW_003C4BEC_A0_H

#include "types.h"

// g6t272 typeclus.py: the argument class of 4 functions linked by argument flow (typelink.py); fields at the
// offsets and widths their drafts read: 3C4BEC/0 3C4DF0/0 3C4D38/0 3C4E68/0
struct Unk_main_flow_003C4BEC_A0 {
    u8 m_pad0[0x8];
    s32 m_8;
    void *m_c;  // fieldinfer: was s32, 4 fn (asm)
    u8 m_pad1[0x4];
    s32 m_14;
    s32 m_18;
    u8 m_1c;
    u8 m_1d;
    u8 m_pad2[0x2];
    s32 m_20;
    void *m_24;  // fieldinfer: was s32, 3 fn (asm)
};

#endif
