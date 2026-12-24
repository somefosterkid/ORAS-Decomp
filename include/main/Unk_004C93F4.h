#ifndef INCLUDE_MAIN_UNK_004C93F4_H
#define INCLUDE_MAIN_UNK_004C93F4_H
#include "types.h"
#include "Unk_KeyLerp.h"
// One component of a member animation: a constant value or a key curve, selected by the member's flags.
union Unk_004C93F4_Value {
    f32 m_constant;
    Unk_KeyAnim *m_curve;
};
struct Unk_004C93F4_Member {
    u8 m_0[8];
    u32 m_8;   // flags
    Unk_004C93F4_Value m_c[3];
};
struct Unk_004C93F4_Res {
    u8 m_0[0xc];
    Unk_004C93F4_Member **m_c;
    u32 m_10;  // member count
};
struct Unk_004C93F4_Anim {
    u8 m_0[0xc];
    Unk_004C93F4_Res *m_c;
};
// Flag masks of the three components.
struct Unk_005A4700 {
    u8 m_0[0x250];
    u32 m_250[3];  // component is absent
    u32 m_25c[3];  // component is constant
};
#endif
