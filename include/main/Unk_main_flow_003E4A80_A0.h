#ifndef G6_UNK_MAIN_FLOW_003E4A80_A0_H
#define G6_UNK_MAIN_FLOW_003E4A80_A0_H

#include "types.h"

// g6t272 typeclus.py: the argument class of 8 functions linked by argument flow (typelink.py); fields at the
// offsets and widths their drafts read: 3E4A80/0 3E5758/0 3E5114/0 56AFC8/0 3E4FA0/0 3E762C/0 3E7514/0 3E7D5C/0
struct Unk_main_flow_003E4A80_A0 {
    u8 m_pad0[0x18];
    s32 m_18;
    s32 m_1c;
    s8 m_20;
    s8 m_21;
    u8 m_pad1[0x1EE];
    s32 m_210;
    u8 m_pad2[0x20];
    s8 m_234;
    s8 m_235;
    u8 m_pad3[0x6];
    u8 m_23c;
    u8 m_pad4[0x7];
    void *m_244;  // fieldinfer: was s32, 1 fn (asm)
    s32 m_248;
    s32 m_24c;
    s8 m_250;
    u8 m_pad5[0x3];
    u32 m_254;
    u8 m_pad6[0x8];
    s32 m_260;
    u32 m_264;
    u8 m_pad7[0x4];
    u32 m_26c;
    u8 m_pad8[0x4];
    u32 m_274;
    s32 m_278;
    u8 m_pad9[0x28];
    u8 m_2a4;
    u8 m_2a5;
    u8 m_pad10[0x2];
    s32 m_2a8;
    s32 m_2ac;
    u8 m_pad11[0x4];
    s32 m_2b4;
    void *m_2b8;  // fieldinfer: was s32, 1 fn (asm)
};

#endif
