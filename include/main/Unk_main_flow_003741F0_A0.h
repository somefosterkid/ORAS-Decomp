#ifndef G6_UNK_MAIN_FLOW_003741F0_A0_H
#define G6_UNK_MAIN_FLOW_003741F0_A0_H

#include "types.h"

// g6t272 typeclus.py: the argument class of 4 functions linked by argument flow (typelink.py); fields at the
// offsets and widths their drafts read: 3741F0/0 3749F4/0 374A94/0 374B3C/0
struct Unk_main_flow_003741F0_A0 {
    u8 m_pad0[0x4];
    s32 m_4;
    u8 m_pad1[0xC];
    u32 m_14;
    u8 m_pad2[0x14];
    u32 m_2c;
    u8 m_pad3[0xC];
    void *m_3c;  // fieldinfer: was s32, 2 fn (asm)
    void *m_40;  // fieldinfer: was s32, 2 fn (asm)
    void *m_44;  // fieldinfer: was u32, 4 fn (asm)
    u32 m_48;
};

#endif
