#ifndef G6_UNK_MAIN_FLOW_0020C174_A0_H
#define G6_UNK_MAIN_FLOW_0020C174_A0_H

#include "types.h"

class Unk_main_vtable_005DA320;

// g6t272 typeclus.py: the argument class of 5 functions linked by argument flow (typelink.py); fields at the
// offsets and widths their drafts read: 20C174/0 203EFC/0 218B14/1 242020/1 271A60/1
struct Unk_main_flow_0020C174_A0 {
    u8 m_pad0[0x98];
    u16 m_98;
    u8 m_pad1[0x12];
    Unk_main_vtable_005DA320 *m_ac;  // fieldinfer: was s32, 5 fn (asm)
};

#endif
