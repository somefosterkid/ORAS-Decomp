#ifndef G6_UNK_DLLBATTLE_FLOW_0002A704_A0_H
#define G6_UNK_DLLBATTLE_FLOW_0002A704_A0_H

#include "types.h"

// g6t272 typeclus.py: the argument class of 5 functions linked by argument flow (typelink.py); fields at the
// offsets and widths their drafts read: 2A704/0 64D34/1 2A9B0/0 64DB0/0 5E054/0
struct Unk_DllBattle_flow_0002A704_A0 {
    u8 m_pad0[0x4];
    void *m_4;  // fieldinfer: was s32, 4 fn (asm)
    void *m_8;  // fieldinfer: was s32, 1 fn (asm)
    u8 m_pad1[0x4];
    void *m_10;  // fieldinfer: was u32, 3 fn (asm)
    u32 m_14;
    u8 m_pad2[0x8];
    void *m_20;  // fieldinfer: was u32, 4 fn (asm)
    u8 m_pad3[0xA0];
    s32 m_c4;
    s8 m_c8;
    s8 m_c9;
    u8 m_ca;
    u8 m_cb;
    s8 m_cc;
    u8 m_pad4[0x3];
    s32 m_d0;
    f32 m_d4;
    u8 m_d8;
    u8 m_pad5[0x3];
};

#endif
