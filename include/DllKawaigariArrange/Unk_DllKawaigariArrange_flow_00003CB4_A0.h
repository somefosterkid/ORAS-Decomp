#ifndef G6_UNK_DLLKAWAIGARIARRANGE_FLOW_00003CB4_A0_H
#define G6_UNK_DLLKAWAIGARIARRANGE_FLOW_00003CB4_A0_H

#include "types.h"

// g6t272 typeclus.py: the argument class of 4 functions linked by argument flow (typelink.py); fields at the
// offsets and widths their drafts read: 6C4C/0 4A14/0 4B70/0 3CB4/0
struct Unk_DllKawaigariArrange_flow_00003CB4_A0 {
    u8 m_pad0[0x4];
    s32 m_4;
    u8 m_pad1[0x24];
    void *m_2c;  // fieldinfer: was s32, 4 fn (asm)
    u8 m_pad2[0x4];
    s32 m_34;
    s32 m_38;
    u8 m_pad3[0x4];
    s16 m_40;
    s16 m_42;
};

#endif
