#ifndef G6_UNK_DLLUSSECRETBASE_FLOW_0000728C_A0_H
#define G6_UNK_DLLUSSECRETBASE_FLOW_0000728C_A0_H

#include "types.h"

// g6t272 typeclus.py: the argument class of 24 functions linked by argument flow (typelink.py); fields at the
// offsets and widths their drafts read: 3A0/0 7214/0 B0F0/0 3B8/0 B17C/0 9744/0 90B0/0 B15C/0 ...
struct Unk_DllUSSecretBase_flow_0000728C_A0 {
    u8 m_pad0[0x5C];
    u32 m_5c;
    u8 m_pad1[0x1C];
    s32 m_7c;
    void *m_80;  // fieldinfer: was s32, 4 fn (asm)
    u32 m_84;
    u8 m_pad2[0x4];
    u32 m_8c;
    u32 m_90;
    s32 m_94;
    u32 m_98;
    u32 m_9c;
    u32 m_a0;
    f32 m_a4;  // fieldinfer: was u32, 1 fn (asm)
    u32 m_a8;
    u32 m_ac;
    f32 m_b0;  // fieldinfer: was u32, 1 fn (asm)
    u32 m_b4;
    f32 m_b8;
    u32 m_bc;
    f32 m_c0;  // fieldinfer: was u32, 1 fn (asm)
    u32 m_c4;
    s8 m_c8;
    u8 m_c9;
    u8 m_ca;
    u8 m_pad3[0x1];
    u32 m_cc;
    u32 m_d0;
    u32 m_d4;
    s32 m_d8;
    void *m_dc;  // fieldinfer: was s32, 2 fn (asm)
    s32 m_e0;
    u32 m_e4;
    f32 m_e8;
    u32 m_ec;
    u8 m_f0;
    u8 m_pad4[0x3];
    u32 m_f4;
    s32 m_f8;
};

#endif
