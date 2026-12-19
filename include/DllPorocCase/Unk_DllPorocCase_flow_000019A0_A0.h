#ifndef G6_UNK_DLLPOROCCASE_FLOW_000019A0_A0_H
#define G6_UNK_DLLPOROCCASE_FLOW_000019A0_A0_H

#include "types.h"

// g6t272 typeclus.py: the argument class of 3 functions linked by argument flow (typelink.py); fields at the
// offsets and widths their drafts read: 2360/0 19A0/0 1AE4/0
struct Unk_DllPorocCase_flow_000019A0_A0 {
    u8 m_pad0[0x4];
    s32 m_4;
    s32 m_8;
    void *m_c;  // fieldinfer: was s32, 1 fn (asm)
    s32 m_10;
    void *m_14;  // fieldinfer: was s32, 1 fn (asm)
    u8 m_pad1[0x10];
    s8 m_28;
    u8 m_pad2[0x7];
    u32 m_30;
    u8 m_pad3[0x60];
    u8 m_94;
    u8 m_pad4[0x3];
    s32 m_98;
    u8 m_pad5[0x4];
    u8 m_a0;
    u8 m_pad6[0x3];
    f32 m_a4;
    u32 m_a8;
    s32 m_ac;
    u8 m_b0;
    u8 m_pad7[0x3];
};

#endif
