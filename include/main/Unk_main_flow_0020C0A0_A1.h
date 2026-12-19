#ifndef G6_UNK_MAIN_FLOW_0020C0A0_A1_H
#define G6_UNK_MAIN_FLOW_0020C0A0_A1_H

#include "types.h"

class Unk_main_vtable_005DA320;

// g6t272 typeclus.py: the argument class of 3 functions linked by argument flow (typelink.py); fields at the
// offsets and widths their drafts read: 2186EC/1 20C0A0/1 20C4A4/1
struct Unk_main_flow_0020C0A0_A1 {
    u8 m_pad0[0x32];
    u16 m_32;
    Unk_main_vtable_005DA320 *m_34;  // fieldinfer: was s32, 3 fn (asm)
};

#endif
