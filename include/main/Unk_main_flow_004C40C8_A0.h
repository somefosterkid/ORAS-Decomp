#ifndef G6_UNK_MAIN_FLOW_004C40C8_A0_H
#define G6_UNK_MAIN_FLOW_004C40C8_A0_H

#include "types.h"

// g6t272 typeclus.py: the argument class of 3 functions linked by argument flow (typelink.py); fields at the
// offsets and widths their drafts read: 4C40C8/0 4C4140/0 4C428C/0
struct Unk_main_flow_004C40C8_A0 {
    u8 m_pad0[0x8];
    void *m_8;  // fieldinfer: was s32, 3 fn (asm)
    s32 m_c;
    u8 m_pad1[0x4];
    u16 m_14;
    u16 m_16;
};

#endif
