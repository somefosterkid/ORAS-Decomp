#ifndef G6_UNK_MAIN_FLOW_002F3CE4_A0_H
#define G6_UNK_MAIN_FLOW_002F3CE4_A0_H

#include "types.h"

// g6t272 typeclus.py: the argument class of 12 functions linked by argument flow (typelink.py); fields at the
// offsets and widths their drafts read: 2F3CE4/0 376198/0 2F4240/0 2F415C/0 376274/0 37633C/0 37641C/0 3764C0/0 ...
struct Unk_main_flow_002F3CE4_A0 {
    u8 m_pad0[0x8];
    void *m_8;  // fieldinfer: was s32, 1 fn (asm)
    u8 m_pad1[0x6];
    u8 m_12;
    u8 m_pad2[0x9];
    u32 m_1c;
    u32 m_20;
    u32 m_24;
    s32 m_28;
    u8 m_pad3[0x78];
    s32 m_a4;
    u8 m_pad4[0x4];
    void *m_ac;  // fieldinfer: was s32, 2 fn (asm)
    u8 m_pad5[0x8];
    s32 m_b8;
};

#endif
