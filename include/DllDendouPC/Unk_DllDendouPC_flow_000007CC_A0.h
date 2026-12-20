#ifndef G6_UNK_DLLDENDOUPC_FLOW_000007CC_A0_H
#define G6_UNK_DLLDENDOUPC_FLOW_000007CC_A0_H

#include "types.h"

// g6t272 typeclus.py: the argument class of 6 functions linked by argument flow (typelink.py); fields at the
// offsets and widths their drafts read: 17C0/0 116C/0 7CC/0 19C0/0 E48/0 10A4/0
struct Unk_DllDendouPC_flow_000007CC_A0 {
    void *m_0;  // fieldinfer: was s32, 1 fn (asm)
    u8 m_pad0[0x2];
    u16 m_6;
    u8 m_pad1[0x8];
    s32 m_10;
    s16 m_14;
    s16 m_16;
    u16 m_18;
    u16 m_1a;
    u8 m_pad2[0x4];
    s32 m_20;
    s32 m_24;
    void *m_28;  // fieldinfer: was s32, 6 fn (asm)
};

#endif
