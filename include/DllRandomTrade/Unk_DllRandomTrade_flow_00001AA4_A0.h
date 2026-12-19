#ifndef G6_UNK_DLLRANDOMTRADE_FLOW_00001AA4_A0_H
#define G6_UNK_DLLRANDOMTRADE_FLOW_00001AA4_A0_H

#include "types.h"

class Unk_DllRandomTrade_vtable_00005500;

// g6t272 typeclus.py: the argument class of 4 functions linked by argument flow (typelink.py); fields at the
// offsets and widths their drafts read: 366C/0 1C10/0 1AA4/0 1D78/0
struct Unk_DllRandomTrade_flow_00001AA4_A0 {
    u8 m_pad0[0x28];
    s32 m_28;
    s32 m_2c;
    s32 m_30;
    s32 m_34;
    u8 m_pad1[0x375];
    u8 m_3ad;
    u8 m_pad2[0x3AE];
    u32 m_75c;
    s8 m_760;
    u8 m_pad3[0x3];
    s32 m_764;
    u32 m_768;
    u32 m_76c;
    u32 m_770;
    u8 m_pad4[0x18];
    void *m_78c;  // fieldinfer: was s32, 1 fn (asm)
    u8 m_pad5[0x4];
    void *m_794;  // fieldinfer: was u32, 1 fn (asm)
    void *m_798;  // fieldinfer: was u32, 1 fn (asm)
    Unk_DllRandomTrade_vtable_00005500 *m_79c;  // fieldinfer: was u32, 1 fn (asm)
    u8 m_pad6[0xE8];
    s32 m_888;
    s32 m_88c;
    u8 m_890;
    u8 m_891;
    u8 m_pad7[0x2];
};

#endif
