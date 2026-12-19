#ifndef G6_UNK_MAIN_FLOW_0028E214_A0_H
#define G6_UNK_MAIN_FLOW_0028E214_A0_H

#include "types.h"

// g6t272 typeclus.py: the argument class of 3 functions linked by argument flow (typelink.py); fields at the
// offsets and widths their drafts read: 28E2E4/0 28E45C/0 28E214/0
struct Unk_main_flow_0028E214_A0 {
    u8 m_pad0[0x14];
    void *m_14;  // fieldinfer: was s32, 2 fn (asm)
    u8 m_pad1[0x4];
    s8 m_1c;
    u8 m_pad2[0xB];
    u32 m_28;
    u32 m_2c;
    u32 m_30;
    u32 m_34;
    u8 m_38;
    u8 m_pad3[0x3];
    s32 m_3c;
    s32 m_40;
    s32 m_44;
};

#endif
