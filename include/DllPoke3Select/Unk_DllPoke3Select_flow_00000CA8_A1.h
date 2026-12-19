#ifndef G6_UNK_DLLPOKE3SELECT_FLOW_00000CA8_A1_H
#define G6_UNK_DLLPOKE3SELECT_FLOW_00000CA8_A1_H

#include "types.h"

// g6t272 typeclus.py: the argument class of 5 functions linked by argument flow (typelink.py); fields at the
// offsets and widths their drafts read: CA8/1 3B9C/1 2EA8/1 238C/1 15A0/1
struct Unk_DllPoke3Select_flow_00000CA8_A1 {
    u8 m_pad0[0x4];
    u32 m_4;
    void *m_8;  // fieldinfer: was u32, 1 fn (asm)
    u32 m_c;
    u32 m_10;
};

#endif
