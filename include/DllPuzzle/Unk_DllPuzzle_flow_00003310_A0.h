#ifndef G6_UNK_DLLPUZZLE_FLOW_00003310_A0_H
#define G6_UNK_DLLPUZZLE_FLOW_00003310_A0_H

#include "types.h"

// g6t272 typeclus.py: the argument class of 6 functions linked by argument flow (typelink.py); fields at the
// offsets and widths their drafts read: 3310/0 6B90/0 6884/0 3718/0 67F0/0 778/0
struct Unk_DllPuzzle_flow_00003310_A0 {
    u8 m_pad0[0x34];
    void *m_34;  // fieldinfer: was s32, 1 fn (asm)
    s8 m_38;
    u8 m_pad1[0xB];
    void *m_44;  // fieldinfer: was u32, 3 fn (asm)
    u8 m_pad2[0x48];
    u32 m_90;
    u8 m_pad3[0x30];
    u32 m_c4;
    u32 m_c8;
    u32 m_cc;
    u32 m_d0;
    f32 m_d4;
    f32 m_d8;
    u32 m_dc;
    u32 m_e0;
    u32 m_e4;
    u32 m_e8;
    u8 m_pad4[0x154C];
    u32 m_1638;
    u8 m_pad5[0x30];
    s32 m_166c;
    s32 m_1670;
};

#endif
