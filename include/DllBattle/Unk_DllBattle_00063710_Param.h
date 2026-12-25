#ifndef DLLBATTLE_UNK_DLLBATTLE_00063710_PARAM_H
#define DLLBATTLE_UNK_DLLBATTLE_00063710_PARAM_H
#include "types.h"
#include "MathTypes.h"
// The shader values sub_DllBattle_00063710 hands to the materials (0x64 bytes, member +0x188 of the object
// DllBattle:0x00063610 fills). Two layers: that function writes m_44/m_4C [0] or [1] by its index argument.
struct Unk_DllBattle_00063710_Param {
    Vec3 m_00;
    Vec3 m_0C[2];
    f32 m_24[2];
    f32 m_2C[2];
    f32 m_34;
    f32 m_38;
    f32 m_3C;
    f32 m_40;
    f32 m_44[2];
    f32 m_4C[2];
    f32 m_54;
    f32 m_58;
    f32 m_5C;
    f32 m_60;
};
#endif
