#ifndef G6_UNK_MAIN_FLOW_0034D6B4_A0_H
#define G6_UNK_MAIN_FLOW_0034D6B4_A0_H

#include "types.h"

class Unk_main_vtable_005DE89C;

// g6t272 typeclus.py: the argument class of 6 functions linked by argument flow (typelink.py); fields at the
// offsets and widths their drafts read: 34D72C/0 34D644/0 34E974/0 34D6B4/0 34E2DC/0 34DA18/0
struct Unk_main_flow_0034D6B4_A0 {
    u8 m_pad0[0x8];
    Unk_main_vtable_005DE89C *m_8;  // fieldinfer: was s32, 4 fn (asm)
    u8 m_pad1[0x4];
    f32 m_10;  // fieldinfer: was u32, 1 fn (asm)
    f32 m_14;  // fieldinfer: was u32, 1 fn (asm)
    f32 m_18;  // fieldinfer: was u32, 1 fn (asm)
    u16 m_1c;
    u16 m_1e;
    u16 m_20;
    u8 m_pad2[0x2];
    u32 m_24;
    f32 m_28;  // fieldinfer: was u32, 1 fn (asm)
    f32 m_2c;  // fieldinfer: was u32, 1 fn (asm)
    u32 m_30;
    s8 m_34;
    u8 m_pad3[0x3];
};

#endif
