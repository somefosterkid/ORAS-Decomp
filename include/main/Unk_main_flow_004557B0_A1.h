#ifndef G6_UNK_MAIN_FLOW_004557B0_A1_H
#define G6_UNK_MAIN_FLOW_004557B0_A1_H

#include "types.h"

// g6t272 typeclus.py: the argument class of 6 functions linked by argument flow (typelink.py); fields at the
// offsets and widths their drafts read: 4557B0/1 4E7D38/0 455D14/1 4E7BB8/0 4E7A64/0 4E7C14/0
struct Unk_main_flow_004557B0_A1 {
    u8 m_pad0[0x2];
    s8 m_2;
    s8 m_3;
    u8 m_pad1[0xC];
    void *m_10;  // fieldinfer: was u32, 2 fn (asm)
    u8 m_pad2[0x8];
    void *m_1c;  // fieldinfer: was s32, 7 fn (asm)
    u8 m_pad3[0x8];
    void *m_28;  // fieldinfer: was s32, 6 fn (asm)
    void *m_2c;  // fieldinfer: was s32, 6 fn (asm)
    u8 m_pad4[0x18];
    s32 m_48;
    s32 m_4c;
    u8 m_pad5[0x3C];
    void *m_8c;  // fieldinfer: was s32, 7 fn (asm)
    u32 m_90;
};

#endif
