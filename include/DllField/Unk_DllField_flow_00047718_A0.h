#ifndef G6_UNK_DLLFIELD_FLOW_00047718_A0_H
#define G6_UNK_DLLFIELD_FLOW_00047718_A0_H

#include "types.h"

// g6t272 typeclus.py: the argument class of 4 functions linked by argument flow (typelink.py); fields at the
// offsets and widths their drafts read: 47718/0 8026C/0 DC414/2 DE8C0/2
struct Unk_DllField_flow_00047718_A0 {
    u8 m_pad0[0x14];
    void *m_14;  // fieldinfer: was s32, 2 fn (asm)
    u8 m_pad1[0x4];
    u32 m_1c;
    u8 m_pad2[0xB8];
    s32 m_d8;
    u32 m_dc;
};

#endif
