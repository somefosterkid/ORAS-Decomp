#ifndef G6_UNK_MAIN_FLOW_001736B4_A0_H
#define G6_UNK_MAIN_FLOW_001736B4_A0_H

#include "types.h"

class Unk_main_vtable_005DA320;

// g6t272 typeclus.py: the argument class of 4 functions linked by argument flow (typelink.py); fields at the
// offsets and widths their drafts read: 271988/1 1736B4/0 27A0F4/1 2718A8/1
struct Unk_main_flow_001736B4_A0 {
    u8 m_pad0[0x4];
    s8 m_4;
    u8 m_pad1[0x3];
    s32 m_8;
    u8 m_pad2[0x8];
    u32 m_14;
    u8 m_pad3[0x1A];
    s16 m_32;
    Unk_main_vtable_005DA320 *m_34;  // fieldinfer: was u32, 2 fn (asm)
};

#endif
