#ifndef G6_UNK_DLLFIELD_FLOW_000240F0_A0_H
#define G6_UNK_DLLFIELD_FLOW_000240F0_A0_H

#include "types.h"

// g6t272 typeclus.py: the argument class of 3 functions linked by argument flow (typelink.py); fields at the
// offsets and widths their drafts read: 240F0/0 247C8/0 24A58/0
struct Unk_DllField_flow_000240F0_A0 {
    u8 m_pad0[0x4];
    void *m_4;  // fieldinfer: was s32, 3 fn (asm)
    u8 m_pad1[0x8];
    void *m_10;  // fieldinfer: was s32, 1 fn (asm)
    s32 m_14;
    u16 m_18;
    u8 m_pad2[0x2];
    u16 m_1c;
    u8 m_pad3[0x2];
};

#endif
