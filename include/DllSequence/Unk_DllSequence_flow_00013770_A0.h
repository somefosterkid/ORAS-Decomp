#ifndef G6_UNK_DLLSEQUENCE_FLOW_00013770_A0_H
#define G6_UNK_DLLSEQUENCE_FLOW_00013770_A0_H

#include "types.h"

// g6t272 typeclus.py: the argument class of 3 functions linked by argument flow (typelink.py); fields at the
// offsets and widths their drafts read: 13EE0/0 13770/0 138E4/0
struct Unk_DllSequence_flow_00013770_A0 {
    u8 m_pad0[0xC];
    void *m_c;  // fieldinfer: was s32, 2 fn (asm)
    u8 m_pad1[0xC];
    s32 m_1c;
    u8 m_pad2[0x8];
    s8 m_28;
    u8 m_pad3[0x17FF];
    s32 m_1828;
    u8 m_pad4[0x4];
    s32 m_1830;
};

#endif
