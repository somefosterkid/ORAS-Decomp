#ifndef G6_UNK_MAIN_FLOW_001D6E0C_A1_H
#define G6_UNK_MAIN_FLOW_001D6E0C_A1_H

#include "types.h"

class Unk_main_vtable_005DEF4C;

// g6t272 typeclus.py: the argument class of 12 functions linked by argument flow (typelink.py); fields at the
// offsets and widths their drafts read: 3D9E58/1 3EBA94/0 3DAC78/1 1DBD18/1 3676B4/1 3D4B2C/1 3D9DDC/0 3EAB64/1 ...
struct Unk_main_flow_001D6E0C_A1 {
    u8 m_pad0[0x18];
    Unk_main_vtable_005DEF4C *m_18;  // fieldinfer: was s32, 5 fn (asm)
    u8 m_pad1[0x38];
    u32 m_54;
};

#endif
