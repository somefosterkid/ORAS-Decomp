#ifndef G6_UNK_DLLBATTLE_FLOW_0000514C_A0_H
#define G6_UNK_DLLBATTLE_FLOW_0000514C_A0_H

#include "types.h"

class Unk_DllBattle_vtable_000E57E0;

// g6t272 typeclus.py: the argument class of 3 functions linked by argument flow (typelink.py); fields at the
// offsets and widths their drafts read: 514C/0 4256C/2 6670/0
struct Unk_DllBattle_flow_0000514C_A0 {
    s32 m_0;
    u8 m_pad0[0x4];
    s32 m_8;
    u8 m_pad1[0x84];
    u8 m_90;
    u8 m_pad2[0x37];
    Unk_DllBattle_vtable_000E57E0 *m_c8;  // fieldinfer: was u32, 2 fn (asm)
    u8 m_pad3[0x4];
    void *m_d0;  // fieldinfer: was s32, 1 fn (asm)
    u8 m_pad4[0x126];
    u8 m_1fa;
    u8 m_pad5[0x1];
};

#endif
