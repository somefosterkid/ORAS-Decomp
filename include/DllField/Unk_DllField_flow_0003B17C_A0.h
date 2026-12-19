#ifndef G6_UNK_DLLFIELD_FLOW_0003B17C_A0_H
#define G6_UNK_DLLFIELD_FLOW_0003B17C_A0_H

#include "types.h"

// g6t272 typeclus.py: the argument class of 12 functions linked by argument flow (typelink.py); fields at the
// offsets and widths their drafts read: 82468/0 3B17C/0 7F468/0 3B198/0 3B1B4/0 3B1D0/0 40384/0 403A0/0 ...
struct Unk_DllField_flow_0003B17C_A0 {
    u8 m_pad0[0xC];
    s32 m_c;
    s8 m_10;
    s8 m_11;
    u8 m_pad1[0x32];
    void *m_44;  // fieldinfer: was s32, 1 fn (asm)
};

#endif
