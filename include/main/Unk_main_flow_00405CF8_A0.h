#ifndef G6_UNK_MAIN_FLOW_00405CF8_A0_H
#define G6_UNK_MAIN_FLOW_00405CF8_A0_H

#include "types.h"
#include "Vec3.h"

// g6t272 typeclus.py: the argument class of 3 functions linked by argument flow (typelink.py); fields at the
// offsets and widths their drafts read: 405CF8/0 406054/0 405F00/0
struct Unk_main_flow_00405CF8_A0 {
    u8 m_pad0[0x8];
    s32 m_8;
    u8 m_pad1[0x4];
    f32 m_10;
    u8 m_pad2[0x30];
    f32 m_44;
    f32 m_48;
    u8 m_pad3[0x8];
    Vec3 m_54; // g6t1751: the aim target (copied whole and blended by sub_main_00406064)
};

#endif
