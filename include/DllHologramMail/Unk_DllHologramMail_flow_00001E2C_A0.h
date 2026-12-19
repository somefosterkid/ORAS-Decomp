#ifndef G6_UNK_DLLHOLOGRAMMAIL_FLOW_00001E2C_A0_H
#define G6_UNK_DLLHOLOGRAMMAIL_FLOW_00001E2C_A0_H

#include "types.h"

// g6t272 typeclus.py: the argument class of 4 functions linked by argument flow (typelink.py); fields at the
// offsets and widths their drafts read: 1E2C/0 330/0 2EA8/0 1F2C/0
struct Unk_DllHologramMail_flow_00001E2C_A0 {
    u8 m_pad0[0x58];
    s32 m_58;
    s32 m_5c;
    u8 m_pad1[0x1C];
    s32 m_7c;
    u8 m_pad2[0x4];
    void *m_84;  // fieldinfer: was s32, 3 fn (asm)
    u8 m_pad3[0x4];
    s32 m_8c;
};

#endif
