#ifndef G6_UNK_MAIN_FLOW_0010A4B0_A0_H
#define G6_UNK_MAIN_FLOW_0010A4B0_A0_H

#include "types.h"

class Unk_GflnetState108;
class Unk_main_vtable_005DEF4C;

// g6t272 typeclus.py: the argument class of 4 functions linked by argument flow (typelink.py); fields at the
// offsets and widths their drafts read: 10A4B0/0 110E34/0 36F398/1 36F5D4/0
struct Unk_main_flow_0010A4B0_A0 {
    u8 m_pad0[0x4];
    s32 m_4;
    void *m_8;  // fieldinfer: was s32, 3 fn (asm)
    s32 m_c;
    void *m_10;  // fieldinfer: was s32, 5 fn (asm)
    Unk_GflnetState108 *m_14;  // fieldinfer: was s32, 5 fn (asm)
    Unk_main_vtable_005DEF4C *m_18;  // fieldinfer: was s32, 6 fn (asm)
    u8 m_pad1[0x4];
    u32 m_20;
    s32 m_24;
    u8 m_28;
    u8 m_pad2[0x3];
};

#endif
