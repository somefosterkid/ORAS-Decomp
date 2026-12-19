#ifndef G6_UNK_MAIN_FLOW_00277218_A0_H
#define G6_UNK_MAIN_FLOW_00277218_A0_H

#include "types.h"

class Unk_main_vtable_005DDC08;

// g6t272 typeclus.py: the argument class of 4 functions linked by argument flow (typelink.py); fields at the
// offsets and widths their drafts read: 2774D0/0 2774C0/0 27729C/0 277218/0
struct Unk_main_flow_00277218_A0 {
    u8 m_pad0[0x3C];
    s32 m_3c;
    u8 m_pad1[0x4];
    Unk_main_vtable_005DDC08 *m_44;  // fieldinfer: was u32, 1 fn (asm)
    u8 m_pad2[0xC];
    s32 m_54;
};

#endif
