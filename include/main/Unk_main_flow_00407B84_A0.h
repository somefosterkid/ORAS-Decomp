#ifndef G6_UNK_MAIN_FLOW_00407B84_A0_H
#define G6_UNK_MAIN_FLOW_00407B84_A0_H

#include "types.h"

class Unk_main_vtable_005E08BC;

// g6t272 typeclus.py: the argument class of 3 functions linked by argument flow (typelink.py); fields at the
// offsets and widths their drafts read: 407D00/0 407C3C/0 407B84/0
struct Unk_main_flow_00407B84_A0 {
    u8 m_pad0[0x110];
    u32 m_110;
    u8 m_pad1[0x8];
    Unk_main_vtable_005E08BC *m_11c;  // fieldinfer: was s32, 3 fn (asm)
    u32 m_120;
    void *m_124;  // fieldinfer: was s32, 1 fn (asm)
    u8 m_pad2[0x10];
    u8 m_138;
    u8 m_pad3[0x3];
    s32 m_13c;
    u8 m_pad4[0x10];
    void *m_150;  // fieldinfer: was u32, 1 fn (asm)
};

#endif
