#ifndef G6_UNK_MAIN_FLOW_001ED6C0_A0_H
#define G6_UNK_MAIN_FLOW_001ED6C0_A0_H

#include "types.h"

// g6t272 typeclus.py: the argument class of 4 functions linked by argument flow (typelink.py); fields at the
// offsets and widths their drafts read: 1ED83C/0 1ED780/0 1EDE40/0 1ED6C0/0
struct Unk_main_flow_001ED6C0_A0 {
    u8 m_pad0[0x4];
    s8 m_4;
    u8 m_5;
    u8 m_6;
    u8 m_pad1[0x1];
    s32 m_8;
    u8 m_pad2[0x324];
    u32 m_330;
    u32 m_334;
    u32 m_338;
    u32 m_33c;
    s32 m_340;
    u8 m_pad3[0x4];
    s32 m_348;
    s32 m_34c;
    void *m_350;  // fieldinfer: was u32, 2 fn (asm)
    u8 m_354;
    u8 m_pad4[0x3];
    u32 m_358;
    u32 m_35c;
    void *m_360;  // fieldinfer: was u32, 2 fn (asm)
};

#endif
