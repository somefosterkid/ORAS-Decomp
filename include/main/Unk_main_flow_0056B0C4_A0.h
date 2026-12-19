#ifndef G6_UNK_MAIN_FLOW_0056B0C4_A0_H
#define G6_UNK_MAIN_FLOW_0056B0C4_A0_H

#include "types.h"

class Unk_DllField_vtable_00107604;

// g6t272 typeclus.py: the argument class of 3 functions linked by argument flow (typelink.py); fields at the
// offsets and widths their drafts read: 56B0C4/0 56B26C/0 56B1D0/0
struct Unk_main_flow_0056B0C4_A0 {
    u8 m_pad0[0x4];
    Unk_DllField_vtable_00107604 *m_4;  // fieldinfer: was u32, 1 fn (asm)
    u32 m_8;
    s32 m_c;
    s32 m_10;
    s32 m_14;
};

#endif
