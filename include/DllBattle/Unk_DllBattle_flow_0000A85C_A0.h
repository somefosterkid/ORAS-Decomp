#ifndef G6_UNK_DLLBATTLE_FLOW_0000A85C_A0_H
#define G6_UNK_DLLBATTLE_FLOW_0000A85C_A0_H

#include "types.h"

// g6t272 typeclus.py: the argument class of 4 functions linked by argument flow (typelink.py); fields at the
// offsets and widths their drafts read: C4EC/0 EEE0/0 10EF4/0 A85C/0
struct Unk_DllBattle_flow_0000A85C_A0 {
    u8 m_pad0[0x8];
    s32 m_8;
    u8 m_pad1[0x24];
    s32 m_30;
    s32 m_34;
    u8 m_pad2[0x90];
    void *m_c8;  // fieldinfer: was u32, 2 fn (asm)
    u8 m_pad3[0x8];
    s32 m_d4;
    void *m_d8;  // fieldinfer: was s32, 1 fn (asm)
    s32 m_dc;
    u8 m_e0;
    u8 m_pad4[0xB47];
    u8 m_c28;
    u8 m_c29;
    u8 m_pad5[0x2];
};

#endif
