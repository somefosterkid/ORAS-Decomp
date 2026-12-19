#ifndef G6_UNK_DLLTOWNMAP_FLOW_000044F8_A0_H
#define G6_UNK_DLLTOWNMAP_FLOW_000044F8_A0_H

#include "types.h"

// g6t272 typeclus.py: the argument class of 7 functions linked by argument flow (typelink.py); fields at the
// offsets and widths their drafts read: 4724/0 44F8/0 56C4/0 480/0 AD38/0 AB10/0 5AE8/0
struct Unk_DllTownmap_flow_000044F8_A0 {
    u8 m_pad0[0x5C];
    s32 m_5c;
    u8 m_pad1[0x20];
    u32 m_80;
    void *m_84;  // fieldinfer: was s32, 2 fn (asm)
    u8 m_pad2[0x8];
    s32 m_90;
    s32 m_94;
    Unk_DllTownmap_flow_000044F8_A0 *m_98;  // fieldinfer: was s32, 2 fn (asm)
    s32 m_9c;
    s8 m_a0;
    u8 m_pad3[0x4EF];
    u32 m_590;
    u8 m_pad4[0x2];
    u16 m_596;
    u16 m_598;
    u16 m_59a;
    s16 m_59c;
    u8 m_pad5[0x152];
    u32 m_6f0;
    u8 m_pad6[0x2];
    u16 m_6f6;
    u16 m_6f8;
    s16 m_6fa;
    s16 m_6fc;
    u8 m_pad7[0x2];
};

#endif
