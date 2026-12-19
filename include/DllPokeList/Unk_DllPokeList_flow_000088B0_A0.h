#ifndef G6_UNK_DLLPOKELIST_FLOW_000088B0_A0_H
#define G6_UNK_DLLPOKELIST_FLOW_000088B0_A0_H

#include "types.h"

// g6t272 typeclus.py: the argument class of 3 functions linked by argument flow (typelink.py); fields at the
// offsets and widths their drafts read: E47C/0 88B0/0 E4FC/0
struct Unk_DllPokeList_flow_000088B0_A0 {
    u8 m_pad0[0x4];
    void *m_4;  // fieldinfer: was s32, 3 fn (asm)
    u8 m_pad1[0x34];
    void *m_3c;  // fieldinfer: was s32, 2 fn (asm)
    u8 m_pad2[0x4];
    s32 m_44;
};

#endif
