#ifndef G6_UNK_MAIN_FLOW_0012317C_A0_H
#define G6_UNK_MAIN_FLOW_0012317C_A0_H

#include "types.h"

// g6t272 typeclus.py: the argument class of 5 functions linked by argument flow (typelink.py); fields at the
// offsets and widths their drafts read: 12317C/0 123174/0 182290/0 18A8F8/0 211158/0
struct Unk_main_flow_0012317C_A0 {
    u8 m_pad0[0x2C];
    u32 m_2c;
    s8 m_30;
    u8 m_pad1[0x7];
    void *m_38;  // fieldinfer: was s32, 4 fn (asm)
    s32 m_3c;
    u16 m_40;
    u8 m_pad2[0x2];
};

#endif
