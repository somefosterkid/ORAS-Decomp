#ifndef G6_UNK_DLLDENDOUDEMO_FLOW_000007CC_A0_H
#define G6_UNK_DLLDENDOUDEMO_FLOW_000007CC_A0_H

#include "types.h"

// g6t272 typeclus.py: the argument class of 4 functions linked by argument flow (typelink.py); fields at the
// offsets and widths their drafts read: 7CC/0 120C/0 22C0/0 CEC/0
struct Unk_DllDendouDemo_flow_000007CC_A0 {
    u8 m_pad0[0x8];
    s32 m_8;
    s32 m_c;
    u32 m_10;
    u32 m_14;
    u8 m_pad1[0x8];
    u32 m_20;
    s32 m_24;
    void *m_28;  // fieldinfer: was s32, 4 fn (asm)
    u8 m_pad2[0x4];
    s32 m_30;
};

#endif
