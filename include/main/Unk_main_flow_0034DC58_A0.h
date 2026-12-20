#ifndef G6_UNK_MAIN_FLOW_0034DC58_A0_H
#define G6_UNK_MAIN_FLOW_0034DC58_A0_H

#include "types.h"

class Unk_main_vtable_005DE89C;

// g6t272 typeclus.py: the argument class of 4 functions linked by argument flow (typelink.py); fields at the
// offsets and widths their drafts read: 34DD28/1 34DC58/0 34DDF0/0 34E80C/0
struct Unk_main_flow_0034DC58_A0 {
    u8 m_pad0[0x8];
    Unk_main_vtable_005DE89C *m_8;  // fieldinfer: was u32, 3 fn (asm)
    u8 m_pad1[0x10];
    u16 m_1c;
    u8 m_pad2[0x6];
    s32 m_24;
    f32 m_28;
    f32 m_2c;
    u32 m_30;
};

#endif
