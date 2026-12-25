#ifndef G6_UNK_MAIN_FLOW_0011CE58_A0_H
#define G6_UNK_MAIN_FLOW_0011CE58_A0_H

#include "types.h"

// g6t272 typeclus.py: the argument class of 3 functions linked by argument flow (typelink.py); fields at the
// offsets and widths their drafts read: 11CE58/0 1298BC/0 13E9CC/0
struct Unk_main_flow_0011CE58_Object {
    u8 m_0[4];
    s8 m_4;
    u8 m_5[0x3b];
};
struct Unk_main_flow_0011CE58_Table {
    Unk_main_flow_0011CE58_Object *m_0;
    u16 m_4;
};
struct Unk_main_flow_0011CE58_A0 {
    u8 m_pad0[0x8];
    Unk_main_flow_0011CE58_Table *m_8;
    u8 m_padC[0x1c];
    u32 m_28;
    u8 m_pad2C[0x4];
    u32 m_30;
    u8 m_pad34[0x38];
    u32 m_6c;
    u8 m_pad1[0x1];
    s8 m_71;
    s8 m_72;
    s8 m_73;
    u32 m_74;
    u8 m_pad2[0x8];
    u32 m_80;
    u32 m_84;
    u8 m_pad3[0xC];
    u32 m_94;
    u8 m_pad4[0x10];
    u32 m_a8;
    u8 m_pad5[0xC];
    u32 m_b8;
    u8 m_pad6[0x4];
    s8 m_c0;
    u8 m_pad7[0x3];
    s32 m_c4;
    u8 m_c8;
    u8 m_c9;
    u8 m_ca;
    u8 m_pad8[0x1];
    s32 m_cc;
    s32 m_d0;
    s32 m_d4;
};

#endif
