#ifndef G6_UNK_MAIN_FLOW_0011EF4C_A5_H
#define G6_UNK_MAIN_FLOW_0011EF4C_A5_H

#include "types.h"

class Unk_main_vtable_005DEF4C;

// g6t272 typeclus.py: the argument class of 10 functions linked by argument flow (typelink.py); fields at the
// offsets and widths their drafts read: 468EA4/0 4EB9D0/1 1D6AF4/1 11EF4C/5 3EC83C/2 3ECCD0/1 4EBA18/1 4EC398/2 ...
struct Unk_main_flow_0011EF4C_A5 {
    u8 m_pad0[0x18];
    Unk_main_vtable_005DEF4C *m_18;  // fieldinfer: was s32, 1 fn (asm)
    void *m_1c;  // fieldinfer: was s32, 2 fn (asm)
};

#endif
