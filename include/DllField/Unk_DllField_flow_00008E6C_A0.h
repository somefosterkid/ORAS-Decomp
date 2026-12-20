#ifndef G6_UNK_DLLFIELD_FLOW_00008E6C_A0_H
#define G6_UNK_DLLFIELD_FLOW_00008E6C_A0_H

#include "types.h"

// g6t272 typeclus.py: the argument class of 3 functions linked by argument flow (typelink.py); fields at the
// offsets and widths their drafts read: 8E6C/0 8F4C/0 95BC/0
struct Unk_DllField_flow_00008E6C_A0 {
    u8 m_pad0[0x4];
    void *m_4;  // fieldinfer: was s32, 4 fn (asm)
    u8 m_pad1[0x18];
    s32 m_20;
    u8 m_pad2[0x4];
    s32 m_28;
    u8 m_pad3[0x4];
    s8 m_30;
    u8 m_pad4[0x3];
};

#endif
