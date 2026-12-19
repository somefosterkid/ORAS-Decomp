#ifndef G6_UNK_DLLFIELD_FLOW_0004B3A0_A0_H
#define G6_UNK_DLLFIELD_FLOW_0004B3A0_A0_H

#include "types.h"

// g6t272 typeclus.py: the argument class of 3 functions linked by argument flow (typelink.py); fields at the
// offsets and widths their drafts read: 4B3A0/0 7FD84/0 4B454/0
struct Unk_DllField_flow_0004B3A0_A0 {
    s32 m_0;
    s32 m_4;
    u8 m_pad0[0x2];
    u8 m_a;
    u8 m_pad1[0x1];
    s32 m_c;
    u8 m_pad2[0xC];
    s32 m_1c;
    s32 m_20;
    s32 m_24;
    f32 m_28;  // fieldinfer: was s32, 1 fn (asm)
    f32 m_2c;  // fieldinfer: was s32, 1 fn (asm)
    f32 m_30;  // fieldinfer: was s32, 1 fn (asm)
    f32 m_34;  // fieldinfer: was s32, 1 fn (asm)
    f32 m_38;  // fieldinfer: was s32, 1 fn (asm)
    f32 m_3c;  // fieldinfer: was s32, 1 fn (asm)
};

#endif
