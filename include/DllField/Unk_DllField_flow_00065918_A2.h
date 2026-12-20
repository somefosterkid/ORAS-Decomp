#ifndef G6_UNK_DLLFIELD_FLOW_00065918_A2_H
#define G6_UNK_DLLFIELD_FLOW_00065918_A2_H

#include "types.h"

// g6t272 typeclus.py: the argument class of 5 functions linked by argument flow (typelink.py); fields at the
// offsets and widths their drafts read: 65BC0/2 E4900/2 65A18/2 65918/2 E4950/2
struct Unk_DllField_flow_00065918_A2 {
    u8 m_pad0[0x14];
    void *m_14;  // fieldinfer: was s32, 4 fn (asm)
    u8 m_pad1[0x4];
    s32 m_1c;
};

#endif
