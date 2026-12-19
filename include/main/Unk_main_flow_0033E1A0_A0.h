#ifndef G6_UNK_MAIN_FLOW_0033E1A0_A0_H
#define G6_UNK_MAIN_FLOW_0033E1A0_A0_H

#include "types.h"

class Unk_main_flow_00355D00_A0;

// g6t272 typeclus.py: the argument class of 3 functions linked by argument flow (typelink.py); fields at the
// offsets and widths their drafts read: 33E1A0/0 33E2D0/0 33E458/0
struct Unk_main_flow_0033E1A0_A0 {
    u8 m_pad0[0x4];
    void *m_4;  // fieldinfer: was s32, 3 fn (asm)
    Unk_main_flow_00355D00_A0 *m_8;  // fieldinfer: was s32, 2 fn (asm)
    u8 m_pad1[0x4];
    s32 m_10;
    s32 m_14;
    u8 m_pad2[0x4];
    s32 m_1c;
    u8 m_pad3[0x4];
    void *m_24;  // fieldinfer: was s32, 2 fn (asm)
    u8 m_28;
    s8 m_29;
    u8 m_pad4[0x2];
};

#endif
