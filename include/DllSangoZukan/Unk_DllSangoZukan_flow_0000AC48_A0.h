#ifndef G6_UNK_DLLSANGOZUKAN_FLOW_0000AC48_A0_H
#define G6_UNK_DLLSANGOZUKAN_FLOW_0000AC48_A0_H

#include "types.h"

// g6t272 typeclus.py: the argument class of 3 functions linked by argument flow (typelink.py); fields at the
// offsets and widths their drafts read: 1745C/0 AC48/0 17A60/0
struct Unk_DllSangoZukan_flow_0000AC48_A0 {
    u8 m_pad0[0x4];
    u32 m_4;
    u32 m_8;
    u8 m_pad1[0x8];
    void *m_14;  // fieldinfer: was s32, 2 fn (asm)
    u32 m_18;
    s8 m_1c;
    u8 m_pad2[0x3];
    u32 m_20;
    u16 m_24;
    u16 m_26;
    u16 m_28;
    u16 m_2a;
    u8 m_pad3[0x4];
    u8 m_30;
    u8 m_pad4[0x3];
};

#endif
