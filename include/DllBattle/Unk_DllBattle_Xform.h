#ifndef DLLBATTLE_UNK_XFORM_H
#define DLLBATTLE_UNK_XFORM_H

#include "types.h"

struct Unk_DllBattle_Vec3 {
    f32 x, y, z;
};

// Unknown transform-like block: four vec3 (0x10, 0x1c, 0x34, 0x40) and a dirty byte at 0x4c.
class Unk_DllBattle_Xform {
public:
    u8 m_unk00[0x10];
    Unk_DllBattle_Vec3 m_vec10;
    Unk_DllBattle_Vec3 m_vec1C;
    u8 m_unk28[0xC];
    Unk_DllBattle_Vec3 m_vec34;
    Unk_DllBattle_Vec3 m_vec40;
    u8 m_dirty4C;

    void SetVec10(f32 x, f32 y, f32 z);
    void SetVec1C(f32 x, f32 y, f32 z);
    void SetVec34(f32 x, f32 y, f32 z);
    void FillVec34(f32 v);
    void FillVec40(f32 v);
    void ScaleVec34(f32 s);
    void ScaleVec34(f32 x, f32 y, f32 z);
    void ScaleVec34(const Unk_DllBattle_Vec3 *s);
};

#endif
