#ifndef G6_UNK_DLLBATTLE_FLOW_000580AC_A0_H
#define G6_UNK_DLLBATTLE_FLOW_000580AC_A0_H

#include "types.h"

// g6t272 typeclus.py: the argument class of 13 functions linked by argument flow (typelink.py); fields at the
// offsets and widths their drafts read: 952CC/0 580AC/0 58728/0 97D70/0 588EC/0 587A4/0 58848/0 58650/0 ...
struct Unk_DllBattle_flow_000580AC_A0 {
    u8 m_pad0[0xC];
    s32 m_c;
    u8 m_pad1[0x8];
    s32 m_18;
    s32 m_1c;
    void *m_20;  // fieldinfer: was s32, 2 fn (asm)
    u8 m_pad2[0x4];
    u32 m_28;
    u32 m_2c;
    s32 m_30;
    s32 m_34;
    u8 m_pad3[0x98];
    s32 m_d0;
    u8 m_pad4[0x4];
    u32 m_d8;
    u32 m_dc;
    void *m_e0;  // fieldinfer: was s32, 3 fn (asm)
    s32 m_e4;
    u8 m_pad5[0xC];
    s32 m_f4;
    s32 m_f8;
    u8 m_pad6[0xC];
    s32 m_108;
    u8 m_pad7[0x4];
    u32 m_110;
    u32 m_114;
};

#endif
