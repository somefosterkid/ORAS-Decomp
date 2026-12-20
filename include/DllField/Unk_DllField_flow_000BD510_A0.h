#ifndef G6_UNK_DLLFIELD_FLOW_000BD510_A0_H
#define G6_UNK_DLLFIELD_FLOW_000BD510_A0_H

#include "types.h"

class Unk_DllField_flow_0006ECF8_A0;

// g6t272 typeclus.py: the argument class of 3 functions linked by argument flow (typelink.py); fields at the
// offsets and widths their drafts read: BDB8C/0 BD510/0 BD638/0
struct Unk_DllField_flow_000BD510_A0 {
    u8 m_pad0[0x18];
    s32 m_18;
    u32 m_1c;
    u32 m_20;
    u32 m_24;
    void *m_28;  // fieldinfer: was s32, 1 fn (asm)
    u32 m_2c;
    s8 m_30;
    u8 m_pad1[0x17];
    void *m_48;  // fieldinfer: was u32, 1 fn (asm)
    u8 m_pad2[0x4];
    s8 m_50;
    u8 m_pad3[0x3];
    u32 m_54;
    u32 m_58;
    u32 m_5c;
    u32 m_60;
    Unk_DllField_flow_0006ECF8_A0 *m_64;  // fieldinfer: was u32, 1 fn (asm)
};

#endif
