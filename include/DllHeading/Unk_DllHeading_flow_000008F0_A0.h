#ifndef G6_UNK_DLLHEADING_FLOW_000008F0_A0_H
#define G6_UNK_DLLHEADING_FLOW_000008F0_A0_H

#include "types.h"

// g6t272 typeclus.py: the argument class of 5 functions linked by argument flow (typelink.py); fields at the
// offsets and widths their drafts read: 8F0/0 D18/0 58FC/0 5C9C/0 5208/0
struct Unk_DllHeading_flow_000008F0_A0 {
    u8 m_pad0[0x10];
    s32 m_10;
    u8 m_pad1[0x4BC];
    u32 m_4d0;
    u8 m_pad2[0x8];
    u32 m_4dc;
    u8 m_pad3[0x10];
    s8 m_4f0;
    u8 m_pad4[0x3];
};

#endif
