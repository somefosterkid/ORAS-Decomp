#ifndef G6_UNK_DLLLIVECUP_FLOW_00008FC0_A0_H
#define G6_UNK_DLLLIVECUP_FLOW_00008FC0_A0_H

#include "types.h"

class Unk_DllLiveCup_vtable_0000BEBC;

// g6t272 typeclus.py: the argument class of 3 functions linked by argument flow (typelink.py); fields at the
// offsets and widths their drafts read: 9788/0 9364/0 8FC0/0
struct Unk_DllLiveCup_flow_00008FC0_A0 {
    u8 m_pad0[0xC];
    u32 m_c;
    void *m_10;  // fieldinfer: was s32, 1 fn (asm)
    u8 m_pad1[0x10];
    u32 m_24;
    u8 m_pad2[0x28];
    Unk_DllLiveCup_vtable_0000BEBC *m_50;  // fieldinfer: was u32, 1 fn (asm)
    s32 m_54;
    u8 m_pad3[0x4];
    u32 m_5c;
    u32 m_60;
};

#endif
