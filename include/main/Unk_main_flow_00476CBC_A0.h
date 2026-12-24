#ifndef G6_UNK_MAIN_FLOW_00476CBC_A0_H
#define G6_UNK_MAIN_FLOW_00476CBC_A0_H

#include "types.h"
#include "Vec3.h"
#include "main/Unk_main_Vec2fSet.h"

// g6t272 typeclus.py: the argument class of 5 functions linked by argument flow (typelink.py); fields at the
// offsets and widths their drafts read: 476CBC/0 476CB4/0 47FE70/1 480108/0 480238/0
// the sub-object at +0x274 (the frustum settings the camera fit reads)
struct Unk_main_flow_00476CBC_274 {
    u8 m_00[0x0c];
    f32 m_0c;
    f32 m_10;
    f32 m_14;
    f32 m_18;
    f32 m_1c;
    f32 m_20;
    f32 m_24;
    f32 m_28;
    f32 m_2c;
};

struct Unk_main_flow_00476CBC_A0 {
    u8 m_pad0[0x228];
    Vec3 m_228;
    Vec3 m_234;
    f32 m_240;
    Unk_main_Vec2fSet m_244;
    Vec3 m_24c;
    u8 m_pad1[0x1c];
    Unk_main_flow_00476CBC_274 m_274;
    u8 m_pad2[0x93];
    u8 m_337;
    u8 m_pad3[0xB8];
    f32 m_3f0;
};

#endif
