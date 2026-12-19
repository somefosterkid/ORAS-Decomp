#ifndef G6_UNK_MAIN_FLOW_00331010_A0_H
#define G6_UNK_MAIN_FLOW_00331010_A0_H

#include "types.h"

// g6t272 typeclus.py: the argument class of 7 functions linked by argument flow (typelink.py); fields at the
// offsets and widths their drafts read: 331880/0 331010/0 4C0078/0 4C009C/0 4C00C0/0 4BF440/0 331258/0
struct Unk_main_flow_00331010_A0 {
    u8 m_pad0[0x4];
    Unk_main_flow_00331010_A0 *m_4;  // fieldinfer: was u32, 5 fn (asm)
    u8 m_pad1[0x4];
    u32 m_c;
    u32 m_10;
    u16 m_14;
    u8 m_pad2[0x2];
    void *m_18;  // fieldinfer: was s32, 1 fn (asm)
    u8 m_pad3[0x4];
    u16 m_20;
    u8 m_pad4[0xA];
    u16 m_2c;
    u8 m_pad5[0xA];
    u16 m_38;
    u8 m_pad6[0x6];
    u32 m_40;
    s32 m_44;
    s32 m_48;
    u32 m_4c;
    u8 m_50;
    u8 m_51;
    u8 m_52;
    u8 m_53;
    u8 m_pad7[0x4];
    u32 m_58;
    u8 m_5c;
    u8 m_5d;
    u8 m_5e;
    u8 m_5f;
    u8 m_60;
    u8 m_61;
    u8 m_62;
    u8 m_63;
    s32 m_64;
    u8 m_pad8[0xA30];
    u8 m_a98;
    u8 m_pad9[0x197];
    u32 m_c30;
};

#endif
