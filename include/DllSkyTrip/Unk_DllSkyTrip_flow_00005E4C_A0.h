#ifndef G6_UNK_DLLSKYTRIP_FLOW_00005E4C_A0_H
#define G6_UNK_DLLSKYTRIP_FLOW_00005E4C_A0_H

#include "types.h"

// g6t272 typeclus.py: the argument class of 3 functions linked by argument flow (typelink.py); fields at the
// offsets and widths their drafts read: 9E64/0 5E4C/0 A5CC/0
struct Unk_DllSkyTrip_flow_00005E4C_A0 {
    u8 m_pad0[0xA4];
    s8 m_a4;
    u8 m_a5;
    s8 m_a6;
    s8 m_a7;
    s8 m_a8;
    u8 m_pad1[0x3];
    void *m_ac;  // fieldinfer: was s32, 1 fn (asm)
    void *m_b0;  // fieldinfer: was s32, 1 fn (asm)
    u8 m_pad2[0xAC];
    void *m_160;  // fieldinfer: was s32, 2 fn (asm)
    u8 m_pad3[0x8];
    s32 m_16c;
    u8 m_pad4[0x4];
    s32 m_174;
    s32 m_178;
    u8 m_17c;
    u8 m_pad5[0x3];
};

#endif
