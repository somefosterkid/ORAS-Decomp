#ifndef G6_UNK_MAIN_FLOW_0019C918_A0_H
#define G6_UNK_MAIN_FLOW_0019C918_A0_H

#include "types.h"

class Unk_main_vtable_005DE89C;

// g6t272 typeclus.py: the argument class of 3 functions linked by argument flow (typelink.py); fields at the
// offsets and widths their drafts read: 401628/0 4023C8/0 19C918/0
struct Unk_main_flow_0019C918_A0 {
    u8 m_pad0[0x15];
    u8 m_15;
    u8 m_pad1[0x16];
    u32 m_2c;
    u8 m_pad2[0xC];
    s32 m_3c;
    u8 m_pad3[0x59];
    u8 m_99;
    u8 m_pad4[0x6];
    s32 m_a0;
    Unk_main_vtable_005DE89C *m_a4;  // fieldinfer: was s32, 2 fn (asm)
    u8 m_pad5[0x4];
    u8 m_ac;
    u8 m_ad;
    u8 m_ae;
    u8 m_af;
    u8 m_b0;
    u8 m_b1;
    u8 m_b2;
    u8 m_pad6[0x1];
    u8 m_b4;
    u8 m_pad7[0x9];
    u16 m_be;
    u8 m_c0;
    u8 m_pad8[0x1];
    u16 m_c2;
    u8 m_c4;
    u8 m_pad9[0x1];
    u16 m_c6;
    u8 m_c8;
    u8 m_pad10[0x3];
};

#endif
