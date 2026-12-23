#ifndef G6_UNK_DLLFIELD_FLOW_0008C0BC_A0_H
#define G6_UNK_DLLFIELD_FLOW_0008C0BC_A0_H

#include "types.h"
#include "Vec3.h"
#include "main/Unk_ApproachAngle.h"

// g6t272 typeclus.py: the argument class of 3 functions linked by argument flow (typelink.py).
// DllField:0x0008CC9C: a follow point (m_0) that approaches the target (m_c) seen through a view.
struct Unk_DllField_flow_0008C0BC_A0 {
    Vec3 m_0;
    Vec3 m_c;
    Unk_ApproachPointPair m_18;
    u8 m_50;
    f32 m_54;
    f32 m_58;
    f32 m_5c;
    f32 m_60;
};

#endif
