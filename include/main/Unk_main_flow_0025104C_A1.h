#ifndef G6_UNK_MAIN_FLOW_0025104C_A1_H
#define G6_UNK_MAIN_FLOW_0025104C_A1_H

#include "types.h"

class Unk_main_vtable_005DAC48;

// g6t272 typeclus.py: the argument class of 3 functions linked by argument flow (typelink.py); fields at the
// offsets and widths their drafts read: 258150/1 25104C/1 251144/1
struct Unk_main_flow_0025104C_A1 {
    u8 m_pad0[0x14];
    Unk_main_vtable_005DAC48 *m_14;  // fieldinfer: was u32, 1 fn (asm)
    u8 m_pad1[0x1A];
    s16 m_32;
    void *m_34;  // fieldinfer: was s32, 1 fn (asm)
};

#endif
