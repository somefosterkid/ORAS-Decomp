#ifndef G6_UNK_MAIN_FLOW_003967CC_A0_H
#define G6_UNK_MAIN_FLOW_003967CC_A0_H

#include "types.h"

// g6t272 typeclus.py: the argument class of 6 functions linked by argument flow (typelink.py); fields at the
// offsets and widths their drafts read: 396AF8/0 3967CC/0 39B338/0 489928/1 3990C8/0 4F09C4/1
struct Unk_main_flow_003967CC_A0 {
    u8 m_pad0[0x28];
    void *m_28;  // fieldinfer: was s32, 3 fn (asm)
    void *m_2c;  // fieldinfer: was s32, 1 fn (asm)
    s32 m_30;
    u8 m_pad1[0x4];
    u8 m_38;
    u8 m_pad2[0x33];
    s32 m_6c;
    s32 m_70;
    u8 m_pad3[0x8];
    void *m_7c;  // fieldinfer: was s32, 1 fn (asm)
    void *m_80;  // fieldinfer: was s32, 1 fn (asm)
    u8 m_pad4[0x60];
    u32 m_e4;
    u8 m_pad5[0x68];
    s32 m_150;
};

#endif
