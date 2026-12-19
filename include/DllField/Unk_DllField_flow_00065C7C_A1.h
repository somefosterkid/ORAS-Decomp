#ifndef G6_UNK_DLLFIELD_FLOW_00065C7C_A1_H
#define G6_UNK_DLLFIELD_FLOW_00065C7C_A1_H

#include "types.h"

// g6t272 typeclus.py: the argument class of 4 functions linked by argument flow (typelink.py); fields at the
// offsets and widths their drafts read: 65C7C/1 65D80/1 E3424/1 E3BA4/1
struct Unk_DllField_flow_00065C7C_A1 {
    void *m_0;  // fieldinfer: was s32, 3 fn (asm)
    void *m_4;  // fieldinfer: was s32, 1 fn (asm)
    void *m_8;  // fieldinfer: was s32, 2 fn (asm)
    u8 m_pad0[0x4];
    u32 m_10;
    u8 m_pad1[0x4];
    u32 m_18;
    u8 m_pad2[0x4];
    s32 m_20;
    u8 m_24;
    s8 m_25;
    u8 m_pad3[0x2];
};

#endif
