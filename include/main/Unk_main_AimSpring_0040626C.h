#ifndef UNK_MAIN_AIMSPRING_0040626C_H
#define UNK_MAIN_AIMSPRING_0040626C_H
#include "types.h"
#include "Vec3.h"
// sub_main_0040626C: a point at +0x54 moved by one of the velocities that follow it (element count unknown)
struct Unk_main_AimSpring_0040626C {
    u8 m_pad0[0x54];
    Vec3 m_54;
    Vec3 m_60[1];
};
// argument 5: m_0 scales the velocity for this step, m_4 damps it afterwards
struct Unk_main_AimRate_0040626C {
    f32 m_0;
    f32 m_4;
};
#endif
