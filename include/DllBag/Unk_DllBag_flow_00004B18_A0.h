#ifndef G6_UNK_DLLBAG_FLOW_00004B18_A0_H
#define G6_UNK_DLLBAG_FLOW_00004B18_A0_H

#include "types.h"

// g6t272 typeclus.py: the argument class of 3 functions linked by argument flow (typelink.py); fields at the
// offsets and widths their drafts read: 780C/0 6FC0/0 4B18/0
struct Unk_DllBag_flow_00004B18_A0 {
    u8 m_pad0[0x8];
    void *m_8;  // fieldinfer: was s32, 3 fn (asm)
    u8 m_pad1[0x30];
    u32 m_3c;
    u8 m_pad2[0x18];
    void *m_58;  // fieldinfer: was s32, 3 fn (asm)
    u32 m_5c;  // address passed on (DllBag:0x0000780C)
};

#endif
