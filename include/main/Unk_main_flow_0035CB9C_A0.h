#ifndef G6_UNK_MAIN_FLOW_0035CB9C_A0_H
#define G6_UNK_MAIN_FLOW_0035CB9C_A0_H

#include "types.h"

// g6t272 typeclus.py: the argument class of 3 functions linked by argument flow (typelink.py); fields at the
// offsets and widths their drafts read: 35DC0C/0 35D380/0 35CB9C/0
struct Unk_main_flow_0035CB9C_A0 {
    u8 m_pad0[0x8];
    s32 m_8;
    s32 m_c;
    u8 m_pad1[0x4];
    u32 m_14;
    u32 m_18;
    u8 m_pad2[0x4];
    f32 m_20;
    u8 m_pad3[0x4];
    s8 m_28;
    u8 m_pad4[0x2F];
    s32 m_58;
    void *m_5c;  // fieldinfer: was s32, 1 fn (asm)
    void *m_60;  // fieldinfer: was s32, 1 fn (asm)
    u8 m_pad5[0x1F8];
    s32 m_25c;
    s32 m_260;
};

#endif
