#ifndef G6_UNK_MAIN_FLOW_00375D50_A2_H
#define G6_UNK_MAIN_FLOW_00375D50_A2_H

#include "types.h"

// g6t272 typeclus.py: the argument class of 4 functions linked by argument flow (typelink.py); fields at the
// offsets and widths their drafts read: 54DA64/5 375E1C/2 376198/2 375D50/2
struct Unk_main_flow_00375D50_A2 {
    u8 m_pad0[0x4];
    void *m_4;  // fieldinfer: was s32, 1 fn (asm)
    void *m_8;  // fieldinfer: was s32, 1 fn (asm)
    u32 m_c;
    u8 m_pad1[0x8];
    void *m_18;  // fieldinfer: was s32, 2 fn (asm)
    u8 m_pad2[0x4];
    s8 m_20;
    u8 m_pad3[0x63];
    u32 m_84;
};

#endif
