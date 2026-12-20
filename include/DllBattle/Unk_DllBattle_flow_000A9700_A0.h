#ifndef G6_UNK_DLLBATTLE_FLOW_000A9700_A0_H
#define G6_UNK_DLLBATTLE_FLOW_000A9700_A0_H

#include "types.h"

// g6t272 typeclus.py: the argument class of 3 functions linked by argument flow (typelink.py); fields at the
// offsets and widths their drafts read: A9700/0 AB410/0 AB7C4/0
struct Unk_DllBattle_flow_000A9700_A0 {
    u8 m_pad0[0x4];
    s32 m_4;
    s8 m_8;
    u8 m_pad1[0x3];
    s32 m_c;
    u8 m_pad2[0x44];
    s32 m_54;
    s32 m_58;
    u8 m_pad3[0x884];
    s32 m_8e0;
    s32 m_8e4;
    s32 m_8e8;
    s32 m_8ec;
    s32 m_8f0;
    s32 m_8f4;
    s32 m_8f8;
    u8 m_pad4[0xB8];
    s32 m_9b4;
    s32 m_9b8;
    s32 m_9bc;
    s32 m_9c0;
    void *m_9c4;  // fieldinfer: was s32, 2 fn (asm)
    u8 m_pad5[0x4];
    s8 m_9cc;
    u8 m_pad6[0x37];
    s32 m_a04;
    s32 m_a08;
    s32 m_a0c;
    s32 m_a10;
    s32 m_a14;
    s32 m_a18;
    u8 m_pad7[0x1];
    u8 m_a1d;
    u8 m_pad8[0x2];
};

#endif
