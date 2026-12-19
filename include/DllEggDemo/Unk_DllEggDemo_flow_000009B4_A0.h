#ifndef G6_UNK_DLLEGGDEMO_FLOW_000009B4_A0_H
#define G6_UNK_DLLEGGDEMO_FLOW_000009B4_A0_H

#include "types.h"

// g6t272 typeclus.py: the argument class of 4 functions linked by argument flow (typelink.py); fields at the
// offsets and widths their drafts read: 1324/0 115C/0 9B4/0 B54/0
struct Unk_DllEggDemo_flow_000009B4_A0 {
    u8 m_pad0[0x4];
    u32 m_4;
    s32 m_8;
    s32 m_c;
    void *m_10;  // fieldinfer: was s32, 2 fn (asm)
    u32 m_14;
    u32 m_18;
    s16 m_1c;
    s8 m_1e;
    s8 m_1f;
    s8 m_20;
    s8 m_21;
    u8 m_pad1[0x2];
    s32 m_24;
    s32 m_28;
    s8 m_2c;
    u8 m_pad2[0x3];
    s32 m_30;
    s32 m_34;
    s32 m_38;
    s32 m_3c;
};

#endif
