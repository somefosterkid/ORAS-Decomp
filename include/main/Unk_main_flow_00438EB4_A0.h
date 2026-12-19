#ifndef G6_UNK_MAIN_FLOW_00438EB4_A0_H
#define G6_UNK_MAIN_FLOW_00438EB4_A0_H

#include "types.h"

class Unk_main_vtable_005DF910;

// g6t272 typeclus.py: the argument class of 3 functions linked by argument flow (typelink.py); fields at the
// offsets and widths their drafts read: 43936C/0 438EB4/0 439020/0
struct Unk_main_flow_00438EB4_A0 {
    u8 m_pad0[0x4];
    u32 m_4;
    u32 m_8;
    u32 m_c;
    Unk_main_vtable_005DF910 *m_10;  // fieldinfer: was s32, 1 fn (asm)
    u32 m_14;
    u8 m_pad1[0xC];
    s32 m_24;
    s32 m_28;
    s32 m_2c;
    u32 m_30;
    u32 m_34;
    u8 m_pad2[0x10];
    u32 m_48;
    u32 m_4c;
    s32 m_50;
    u8 m_pad3[0xB0];
    u8 m_104;
    u8 m_pad4[0x3];
    u8 m_108;
    s8 m_109;
    u8 m_pad5[0x7];
    u8 m_111;
    u8 m_112;
    u8 m_113;
};

#endif
