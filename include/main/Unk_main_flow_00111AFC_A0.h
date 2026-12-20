#ifndef G6_UNK_MAIN_FLOW_00111AFC_A0_H
#define G6_UNK_MAIN_FLOW_00111AFC_A0_H

#include "types.h"

// g6t272 typeclus.py: the argument class of 17 functions linked by argument flow (typelink.py); fields at the
// offsets and widths their drafts read: 4C8DC0/0 4C67D0/1 16B6F4/0 12F990/0 365034/1 14D548/0 365228/1 4C891C/0 ...
struct Unk_main_flow_00111AFC_A0 {
    u8 m_pad0[0x4];
    void *m_4;  // fieldinfer: was s32, 10 fn (asm)
    Unk_main_flow_00111AFC_A0 *m_8;  // fieldinfer: was u32, 1 fn (asm)
};

#endif
