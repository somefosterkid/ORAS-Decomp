#ifndef G6_UNK_DLLGTS_FLOW_0000AF14_A0_H
#define G6_UNK_DLLGTS_FLOW_0000AF14_A0_H

#include "types.h"

// g6t272 typeclus.py: the argument class of 5 functions linked by argument flow (typelink.py); fields at the
// offsets and widths their drafts read: AF14/0 E01C/0 DE84/0 B444/0 B6C8/0
struct Unk_DllGts_flow_0000AF14_A0 {
    u8 m_pad0[0xC];
    void *m_c;  // fieldinfer: was s32, 2 fn (asm)
    void *m_10;  // fieldinfer: was s32, 5 fn (asm)
    u8 m_pad1[0xC];
    u32 m_20;
    void *m_24;  // fieldinfer: was s32, 4 fn (asm)
    u8 m_pad2[0x4];
    u32 m_2c;
    u8 m_pad3[0x4];
    s32 m_34;
    s32 m_38;
    u8 m_pad4[0x6];
    s8 m_42;
    u8 m_pad5[0x1];
};

#endif
