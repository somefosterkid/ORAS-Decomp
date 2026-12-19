#ifndef G6_UNK_MAIN_FLOW_00111CAC_A0_H
#define G6_UNK_MAIN_FLOW_00111CAC_A0_H

#include "types.h"

// g6t272 typeclus.py: the argument class of 3 functions linked by argument flow (typelink.py); fields at the
// offsets and widths their drafts read: 111CAC/0 11DB88/0 12ADD4/0
struct Unk_main_flow_00111CAC_A0 {
    u8 m_pad0[0x4];
    u32 m_4;
    u8 m_pad1[0x8];
    u32 m_10;
    u32 m_14;
    s32 m_18;
    u8 m_1c;
    u8 m_pad2[0xF];
    void *m_2c;  // fieldinfer: was u32, 1 fn (asm)
    s32 m_30;
    u32 m_34;
    u32 m_38;
    u32 m_3c;
    u32 m_40;
    u32 m_44;
};

#endif
