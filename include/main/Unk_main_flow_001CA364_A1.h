#ifndef G6_UNK_MAIN_FLOW_001CA364_A1_H
#define G6_UNK_MAIN_FLOW_001CA364_A1_H

#include "types.h"

// g6t272 typeclus.py: the argument class of 10 functions linked by argument flow (typelink.py); fields at the
// offsets and widths their drafts read: 1CA364/1 51A7C0/0 1CD888/0 1CB034/0 1CC12C/0 1CC1EC/0 1CCA3C/0 1CCD9C/2 ...
struct Unk_main_flow_001CA364_A1 {
    u8 m_pad0[0x4];
    void *m_4;  // fieldinfer: was s32, 2 fn (asm)
    s32 m_8;
    u32 m_c;
    s32 m_10;
};

#endif
