#ifndef G6_UNK_MAIN_FLOW_00566358_A1_H
#define G6_UNK_MAIN_FLOW_00566358_A1_H

#include "types.h"

class Unk_main_vtable_005D50E0;

// g6t272 typeclus.py: the argument class of 3 functions linked by argument flow (typelink.py); fields at the
// offsets and widths their drafts read: 5669C0/1 566B14/0 566358/1
struct Unk_main_flow_00566358_A1 {
    u8 m_pad0[0x4];
    Unk_main_vtable_005D50E0 *m_4;  // fieldinfer: was u32, 3 fn (asm)
    u8 m_pad1[0x8];
    void *m_10;  // fieldinfer: was s32, 2 fn (asm)
    s32 m_14;
};

#endif
