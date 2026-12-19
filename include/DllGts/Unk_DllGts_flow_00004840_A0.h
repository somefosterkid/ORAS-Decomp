#ifndef G6_UNK_DLLGTS_FLOW_00004840_A0_H
#define G6_UNK_DLLGTS_FLOW_00004840_A0_H

#include "types.h"

// g6t272 typeclus.py: the argument class of 4 functions linked by argument flow (typelink.py); fields at the
// offsets and widths their drafts read: 4840/0 3C4/0 4A70/0 5768/0
struct Unk_DllGts_flow_00004840_A0 {
    u8 m_pad0[0x4];
    u8 m_4;
    u8 m_pad1[0xF];
    void *m_14;  // fieldinfer: was s32, 2 fn (asm)
    u8 m_pad2[0x4];
    s32 m_1c;
    u8 m_pad3[0x4];
    s32 m_24;
    void *m_28;  // fieldinfer: was s32, 1 fn (asm)
    u8 m_pad4[0xB4];
    s8 m_e0;
    u8 m_pad5[0x2A7];
    s8 m_388;
    u8 m_pad6[0x1AF];
    u32 m_538;
    u8 m_pad7[0xC];
    u32 m_548;
    u32 m_54c;
    u32 m_550;
};

#endif
