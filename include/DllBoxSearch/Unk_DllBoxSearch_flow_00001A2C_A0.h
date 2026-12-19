#ifndef G6_UNK_DLLBOXSEARCH_FLOW_00001A2C_A0_H
#define G6_UNK_DLLBOXSEARCH_FLOW_00001A2C_A0_H

#include "types.h"

// g6t272 typeclus.py: the argument class of 8 functions linked by argument flow (typelink.py); fields at the
// offsets and widths their drafts read: 2BA0/0 3488/0 1A2C/0 3FB0/0 2DC4/0 3AA0/0 3630/0 38B8/0
struct Unk_DllBoxSearch_flow_00001A2C_A0 {
    u8 m_pad0[0x4];
    void *m_4;  // fieldinfer: was s32, 1 fn (asm)
    u8 m_pad1[0x14];
    u32 m_1c;
    u32 m_20;
    u32 m_24;
    void *m_28;  // fieldinfer: was s32, 8 fn (asm)
    u8 m_pad2[0x1C];
    u32 m_48;
};

#endif
