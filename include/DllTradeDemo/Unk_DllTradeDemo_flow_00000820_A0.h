#ifndef G6_UNK_DLLTRADEDEMO_FLOW_00000820_A0_H
#define G6_UNK_DLLTRADEDEMO_FLOW_00000820_A0_H

#include "types.h"

// g6t272 typeclus.py: the argument class of 6 functions linked by argument flow (typelink.py); fields at the
// offsets and widths their drafts read: 820/0 E3C/0 C0C/0 2A0/0 15F4/0 142C/0
struct Unk_DllTradeDemo_flow_00000820_A0 {
    u8 m_pad0[0x4];
    u32 m_4;
    s32 m_8;
    s32 m_c;
    void *m_10;  // fieldinfer: was u32, 2 fn (asm)
    u32 m_14;
    u32 m_18;
    s16 m_1c;
    s8 m_1e;
    s8 m_1f;
    s8 m_20;
    s8 m_21;
    u8 m_pad1[0x2];
    s32 m_24;
    s16 m_28;
    u8 m_pad2[0xA];
    s32 m_34;
    s32 m_38;
    s32 m_3c;
    u32 m_40;
    s8 m_44;
    u8 m_pad3[0x3];
    s32 m_48;
    s32 m_4c;
    s32 m_50;
    s32 m_54;
    s32 m_58;
};

#endif
