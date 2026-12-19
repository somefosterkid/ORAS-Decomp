#ifndef G6_UNK_DLLFIELD_FLOW_000781B8_A0_H
#define G6_UNK_DLLFIELD_FLOW_000781B8_A0_H

#include "types.h"

// g6t272 typeclus.py: the argument class of 5 functions linked by argument flow (typelink.py); fields at the
// offsets and widths their drafts read: 86EF8/2 DA708/0 781B8/0 9DF0C/0 9026C/2
struct Unk_DllField_flow_000781B8_A0 {
    u8 m_pad0[0xC];
    f32 m_c;
    u8 m_pad1[0x20];
    s16 m_30;
    u8 m_pad2[0x12];
    void *m_44;  // fieldinfer: was s32, 1 fn (asm)
    u8 m_pad3[0x34];
    s32 m_7c;
};

#endif
