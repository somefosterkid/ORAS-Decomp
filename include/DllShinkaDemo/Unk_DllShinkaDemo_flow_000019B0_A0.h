#ifndef G6_UNK_DLLSHINKADEMO_FLOW_000019B0_A0_H
#define G6_UNK_DLLSHINKADEMO_FLOW_000019B0_A0_H

#include "types.h"

// g6t272 typeclus.py: the argument class of 3 functions linked by argument flow (typelink.py); fields at the
// offsets and widths their drafts read: 2C94/0 19B0/0 2FA4/1
struct Unk_DllShinkaDemo_flow_000019B0_A0 {
    u8 m_pad0[0x8];
    void *m_8;  // fieldinfer: was u32, 2 fn (asm)
    u8 m_pad1[0x4];
    u32 m_10;
    u32 m_14;
    u8 m_pad2[0xC];
    u32 m_24;
    u8 m_28;
    u8 m_pad3[0x3];
    u32 m_2c;
    u8 m_pad4[0x8];
    u16 m_38;
    u8 m_pad5[0x2];
};

#endif
