#ifndef G6_UNK_DLLKAWAIGARI_FLOW_0001F850_A0_H
#define G6_UNK_DLLKAWAIGARI_FLOW_0001F850_A0_H
#include "Vec3.h"

#include "types.h"

// g6t272 typeclus.py: the argument class of 3 functions linked by argument flow (typelink.py); fields at the
// offsets and widths their drafts read: 43CC0/1 3AFBC/0 1F850/0
struct Unk_DllKawaigari_flow_0001F850_A0 {
    f32 m_0;
    s16 m_4;
    u8 m_pad0[0x2];
    s32 m_8;
    u8 m_pad1[0x2];
    s8 m_e;
    u8 m_pad2[0x1];
    u32 m_10;
    Vec3 m_14;  // fieldinfer: +0x14, 1 fn (asm, moved as one)
    f32 m_20;
    u8 m_pad3[0x1A4];
    f32 m_1c8;
};

#endif
