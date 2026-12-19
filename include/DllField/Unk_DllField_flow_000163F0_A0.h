#ifndef G6_UNK_DLLFIELD_FLOW_000163F0_A0_H
#define G6_UNK_DLLFIELD_FLOW_000163F0_A0_H

#include "types.h"

// g6t272 typeclus.py: the argument class of 8 functions linked by argument flow (typelink.py); fields at the
// offsets and widths their drafts read: 91D9C/0 91D94/0 91F94/0 7E910/0 15ED4/0 163F0/0 165F8/0 1689C/0
struct Unk_DllField_flow_000163F0_A0 {
    u8 m_pad0[0xC];
    s32 m_c;
    u8 m_pad1[0xD];
    u8 m_1d;
    u8 m_1e;
    u8 m_1f;
    void *m_20;  // fieldinfer: was s32, 4 fn (asm)
    u32 m_24;
};

#endif
