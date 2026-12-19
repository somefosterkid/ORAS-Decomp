#ifndef G6_UNK_MAIN_FLOW_003CD0FC_A1_H
#define G6_UNK_MAIN_FLOW_003CD0FC_A1_H

#include "types.h"

// g6t272 typeclus.py: the argument class of 3 functions linked by argument flow (typelink.py); fields at the
// offsets and widths their drafts read: 3CD0FC/1 4060F4/1 3E9978/0
struct Unk_main_flow_003CD0FC_A1 {
    s8 m_0;
    u8 m_pad0[0x3];
    void *m_4;  // fieldinfer: was s32, 3 fn (asm)
    s32 m_8;
    s32 m_c;
    void *m_10;  // fieldinfer: was s32, 2 fn (asm)
    u8 m_pad1[0x4];
    s8 m_18;
    u8 m_pad2[0x3];
};

#endif
