#ifndef G6_UNK_MAIN_FLOW_001EAA40_A0_H
#define G6_UNK_MAIN_FLOW_001EAA40_A0_H

#include "types.h"

class Unk_main_flow_001E9FAC_A0;
class Unk_main_vtable_005E091C;

// g6t272 typeclus.py: the argument class of 5 functions linked by argument flow (typelink.py); fields at the
// offsets and widths their drafts read: 1EAA40/0 1EB900/0 1EB0A4/0 1EB2F8/0 1EB6D0/0
struct Unk_main_flow_001EAA40_A0 {
    u8 m_pad0[0x4];
    Unk_main_flow_001E9FAC_A0 *m_4;  // fieldinfer: was u32, 3 fn (asm)
    Unk_main_vtable_005E091C *m_8;  // fieldinfer: was u32, 1 fn (asm)
    void *m_c;  // fieldinfer: was s32, 3 fn (asm)
};

#endif
