#ifndef G6_UNK_DLLKAWAIGARIARRANGE_FLOW_00003DF0_A0_H
#define G6_UNK_DLLKAWAIGARIARRANGE_FLOW_00003DF0_A0_H

#include "types.h"
struct Unk_main_LytHolder;
struct Unk_DllKawaigariArrange_struct_00000648_34_C_2C;

// g6t272 typeclus.py: the argument class of 5 functions linked by argument flow (typelink.py); fields at the
// offsets and widths their drafts read: 3DF0/0 471C/0 659C/0 72C0/0 5060/0
struct Unk_DllKawaigariArrange_flow_00003DF0_A0 {
    u8 m_pad0[0x4];
    Unk_main_LytHolder *m_4;  // fieldinfer: was s32, 5 fn (asm)
    u8 m_pad1[0x4];
    s32 m_c;
    s32 m_10;
    u8 m_pad2[0x18];
    Unk_DllKawaigariArrange_struct_00000648_34_C_2C *m_2c;  // fieldinfer: was s32, 3 fn (asm)
    s32 m_30;
};

#endif
