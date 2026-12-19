#ifndef G6_UNK_DLLFIELD_FLOW_0007081C_A0_H
#define G6_UNK_DLLFIELD_FLOW_0007081C_A0_H

#include "types.h"

// g6t272 typeclus.py: the argument class of 7 functions linked by argument flow (typelink.py); fields at the
// offsets and widths their drafts read: 7081C/0 707D8/0 B8E04/0 B384C/0 B4578/0 B46AC/0 B3938/0
struct Unk_DllField_flow_0007081C_A0 {
    u8 m_pad0[0x1C];
    s32 m_1c;
    void *m_20;  // fieldinfer: was s32, 3 fn (asm)
    s32 m_24;
    void *m_28;  // fieldinfer: was s32, 2 fn (asm)
    u8 m_pad1[0xC];
    s32 m_38;
    u8 m_pad2[0xC];
    u8 m_48;
    u8 m_pad3[0x3];
};

#endif
