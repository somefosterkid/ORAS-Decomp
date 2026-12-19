#ifndef G6_UNK_DLLFIELD_FLOW_0008C0BC_A0_H
#define G6_UNK_DLLFIELD_FLOW_0008C0BC_A0_H
#include "Vec3.h"

#include "types.h"

// g6t272 typeclus.py: the argument class of 3 functions linked by argument flow (typelink.py); fields at the
// offsets and widths their drafts read: 8C0BC/0 8CBF4/0 8D298/0
struct Unk_DllField_flow_0008C0BC_A0 {
    Vec3 m_0;  // fieldinfer: +0x0, 1 fn (asm, moved as one)
    f32 m_c;
    f32 m_10;
    f32 m_14;
    u8 m_pad0[0x38];
    s8 m_50;
    u8 m_pad1[0x3];
    f32 m_54;
    f32 m_58;
    f32 m_5c;
    f32 m_60;
};

#endif
