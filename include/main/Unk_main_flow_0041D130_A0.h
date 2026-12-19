#ifndef G6_UNK_MAIN_FLOW_0041D130_A0_H
#define G6_UNK_MAIN_FLOW_0041D130_A0_H

#include "types.h"

class Unk_main_vtable_005DAE24;

// g6t272 typeclus.py: the argument class of 8 functions linked by argument flow (typelink.py); fields at the
// offsets and widths their drafts read: 41D42C/0 41D8E0/1 41D130/0 41D6B0/0 41D2B0/0 41D4D8/0 41D61C/0 41DC64/1
struct Unk_main_flow_0041D130_A0 {
    u8 m_pad0[0x4];
    u8 m_4;
    u8 m_5;
    s8 m_6;
    u8 m_7;
    void *m_8;  // fieldinfer: was s32, 5 fn (asm)
    Unk_main_vtable_005DAE24 *m_c;  // fieldinfer: was u32, 1 fn (asm)
    u8 m_pad1[0x4];
    u32 m_14;
    u32 m_18;
    u16 m_1c;
    u16 m_1e;
    u16 m_20;
    u16 m_22;
    u8 m_24;
    u8 m_pad2[0x3];
};

#endif
