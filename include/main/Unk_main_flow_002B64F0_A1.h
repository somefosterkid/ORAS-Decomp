#ifndef G6_UNK_MAIN_FLOW_002B64F0_A1_H
#define G6_UNK_MAIN_FLOW_002B64F0_A1_H

#include "types.h"

class Unk_main_vtable_005E1930;

// g6t272 typeclus.py: the argument class of 5 functions linked by argument flow (typelink.py); fields at the
// offsets and widths their drafts read: 2B64F0/1 2B6E4C/0 2B6668/0 2B65E4/0 2B6F24/2
struct Unk_main_flow_002B64F0_A1 {
    u32 m_0;
    u8 m_pad0[0xC];
    Unk_main_vtable_005E1930 *m_10;  // fieldinfer: was u32, 5 fn (asm)
    void *m_14;  // fieldinfer: was s32, 3 fn (asm)
};

#endif
