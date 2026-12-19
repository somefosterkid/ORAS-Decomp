#ifndef G6_UNK_MAIN_FLOW_00194F84_A0_H
#define G6_UNK_MAIN_FLOW_00194F84_A0_H

#include "types.h"

// g6t272 typeclus.py: the argument class of 8 functions linked by argument flow (typelink.py); fields at the
// offsets and widths their drafts read: 3ECCD0/0 3EC600/0 3EC83C/0 3ECA64/0 3EC464/0 3EC214/0 194F84/0 3EC320/0
struct Unk_main_flow_00194F84_A0 {
    u8 m_pad0[0x18];
    s32 m_18;
    u8 m_pad1[0x4];
    u8 m_20;
    u8 m_pad2[0x3F];
    s32 m_60;
    u8 m_pad3[0x8];
    u8 m_6c;
    u8 m_pad4[0x5F];
    u32 m_cc;
    u8 m_pad5[0x70];
    u8 m_140;
    u8 m_pad6[0x1];
    u8 m_142;
    u8 m_pad7[0x35];
    u8 m_178;
    u8 m_pad8[0xC3];
    void *m_23c;  // fieldinfer: was s32, 1 fn (asm)
    void *m_240;  // fieldinfer: was u32, 1 fn (asm)
    s32 m_244;
    void *m_248;  // fieldinfer: was s32, 1 fn (asm)
    s32 m_24c;
    u8 m_pad9[0x4];
    s32 m_254;
    u8 m_258;
    u8 m_pad10[0x3];
};

#endif
