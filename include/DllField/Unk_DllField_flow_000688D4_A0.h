#ifndef G6_UNK_DLLFIELD_FLOW_000688D4_A0_H
#define G6_UNK_DLLFIELD_FLOW_000688D4_A0_H

#include "types.h"

// g6t272 typeclus.py: the argument class of 6 functions linked by argument flow (typelink.py); fields at the
// offsets and widths their drafts read: 68E30/0 688D4/0 D8848/0 68FE0/0 68F18/0 D8970/0
struct Unk_DllField_flow_000688D4_A0 {
    u32 m_0;
    s32 m_4;
    void *m_8;  // fieldinfer: was u32, 2 fn (asm)
    u8 m_pad0[0x4];
    u8 m_10;
    u8 m_11;
    u8 m_12;
    s8 m_13;
    s32 m_14;
    s32 m_18;
    u8 m_pad1[0x1];
    u8 m_1d;
    u8 m_pad2[0x6];
    u32 m_24;
    u32 m_28;
    void *m_2c;  // fieldinfer: was u32, 2 fn (asm)
    s32 m_30;
};

#endif
