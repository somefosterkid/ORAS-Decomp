#ifndef G6_UNK_MAIN_FLOW_0043B7E0_A0_H
#define G6_UNK_MAIN_FLOW_0043B7E0_A0_H

#include "types.h"

// g6t272 typeclus.py: the argument class of 9 functions linked by argument flow (typelink.py); fields at the
// offsets and widths their drafts read: 43C310/0 43C1E0/0 43BC14/0 43BAEC/0 43B8F4/0 43B7E0/0 43BB30/0 43BC48/0 ...
struct Unk_main_flow_0043B7E0_A0 {
    u8 m_pad0[0x244];
    s32 m_244;
    u8 m_pad1[0x904];
    s8 m_b4c;
    u8 m_pad2[0x7];
    u8 m_b54;
    u8 m_pad3[0x3];
    void *m_b58;  // fieldinfer: was s32, 8 fn (asm)
    s32 m_b5c;
    u32 m_b60;
    u32 m_b64;
};

#endif
