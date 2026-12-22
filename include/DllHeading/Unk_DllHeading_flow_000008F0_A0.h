#ifndef G6_UNK_DLLHEADING_FLOW_000008F0_A0_H
#define G6_UNK_DLLHEADING_FLOW_000008F0_A0_H

#include "types.h"
#include "Vec3.h"

// one of the heading slots at +0x1c (stride 0x3c), from DllHeading:000058FC
struct Unk_DllHeading_Slot_000058FC {
    s32 m_0;
    u8 m_4;
    u8 m_5;
    u8 m_pad6[0x2];
    u32 m_8;
    u32 m_c;
    f32 m_10;
    u8 m_pad14[0x14];
    Vec3 m_28;
    u16 m_34;
    u8 m_36;
    u8 m_37;
    u8 m_38[3];
    u8 m_pad3b;
};

// g6t272 typeclus.py: the argument class of 5 functions linked by argument flow (typelink.py); fields at the
// offsets and widths their drafts read: 8F0/0 D18/0 58FC/0 5C9C/0 5208/0
struct Unk_DllHeading_flow_000008F0_A0 {
    u8 m_pad0[0x10];
    s32 m_10;
    u8 m_pad1[0x8];
    Unk_DllHeading_Slot_000058FC m_1c[20];
    u8 m_pad1b[0x4];
    u32 m_4d0;
    u8 m_pad2[0x8];
    u32 m_4dc;
    u8 m_pad3[0x10];
    s8 m_4f0;
    u8 m_pad4[0x3];
};

#endif
