#ifndef G6_UNK_DLLUSSECRETBASE_FLOW_00004D60_A0_H
#define G6_UNK_DLLUSSECRETBASE_FLOW_00004D60_A0_H

#include "types.h"

// g6t272 typeclus.py: the argument class of 3 functions linked by argument flow (typelink.py); fields at the
// offsets and widths their drafts read: 4D60/0 7C38/0 10120/0
struct Unk_DllUSSecretBase_flow_00004D60_A0 {
    u8 m_pad0[0x8];
    u32 m_8;
    s32 m_c;
    s32 m_10;
    u8 m_pad1[0x8];
    void *m_1c;  // fieldinfer: was s32, 1 fn (asm)
};

#endif
