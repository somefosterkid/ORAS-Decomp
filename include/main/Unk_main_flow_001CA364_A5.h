#ifndef G6_UNK_MAIN_FLOW_001CA364_A5_H
#define G6_UNK_MAIN_FLOW_001CA364_A5_H

#include "types.h"

// g6t272 typeclus.py: the argument class of 28 functions linked by argument flow (typelink.py); fields at the
// offsets and widths their drafts read: 1CB168/4 1CC10C/3 1CD888/2 1CAA4C/2 1CD8FC/2 1CD0DC/4 1CD1EC/2 1CD0DC/2 ...
struct Unk_main_flow_001CA364_A5 {
    u32 m_0;
    u32 m_4;
    s32 m_8;
    u8 m_pad0[0x4];
    u32 m_10;
    u8 m_pad1[0x130];
    u32 m_144;
    void *m_148;  // fieldinfer: was s32, 14 fn (asm)
};

#endif
