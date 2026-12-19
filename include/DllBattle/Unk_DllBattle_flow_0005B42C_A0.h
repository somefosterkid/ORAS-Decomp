#ifndef G6_UNK_DLLBATTLE_FLOW_0005B42C_A0_H
#define G6_UNK_DLLBATTLE_FLOW_0005B42C_A0_H

#include "types.h"

class Unk_DllBattle_vtable_000E61D0;

// g6t272 typeclus.py: the argument class of 5 functions linked by argument flow (typelink.py); fields at the
// offsets and widths their drafts read: 5B42C/0 591B0/0 85C7C/1 8E484/1 91958/3
struct Unk_DllBattle_flow_0005B42C_A0 {
    void *m_0;  // fieldinfer: was s32, 1 fn (asm)
    u8 m_pad0[0x190];
    Unk_DllBattle_vtable_000E61D0 *m_194;  // fieldinfer: was u32, 2 fn (asm)
    u8 m_pad1[0xC9];
    s8 m_261;
    u8 m_pad2[0x2];
};

#endif
