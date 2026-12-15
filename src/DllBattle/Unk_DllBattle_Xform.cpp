#include "DllBattle/Unk_DllBattle_Xform.h"

//! DllBattle:0x00013500 _ZN19Unk_DllBattle_Xform8SetVec34Efff
void Unk_DllBattle_Xform::SetVec34(f32 x, f32 y, f32 z) {
    m_vec34.x = x;
    m_vec34.y = y;
    m_vec34.z = z;
    m_dirty4C = 1;
}

//! DllBattle:0x000135C8 _ZN19Unk_DllBattle_Xform8SetVec10Efff
void Unk_DllBattle_Xform::SetVec10(f32 x, f32 y, f32 z) {
    m_vec10.x = x;
    m_vec10.y = y;
    m_vec10.z = z;
    m_dirty4C = 1;
}

//! DllBattle:0x000135F4 _ZN19Unk_DllBattle_Xform8SetVec1CEfff
void Unk_DllBattle_Xform::SetVec1C(f32 x, f32 y, f32 z) {
    m_vec1C.x = x;
    m_vec1C.y = y;
    m_vec1C.z = z;
    m_dirty4C = 1;
}

//! DllBattle:0x00013580 _ZN19Unk_DllBattle_Xform10ScaleVec34Efff
void Unk_DllBattle_Xform::ScaleVec34(f32 x, f32 y, f32 z) {
    m_vec34.x *= x;
    m_vec34.y *= y;
    m_vec34.z *= z;
    m_dirty4C = 1;
}

//! DllBattle:0x00013514 _ZN19Unk_DllBattle_Xform10ScaleVec34EPK18Unk_DllBattle_Vec3
void Unk_DllBattle_Xform::ScaleVec34(const Unk_DllBattle_Vec3 *s) {
    m_vec34.x *= s->x;
    m_vec34.y *= s->y;
    m_vec34.z *= s->z;
    m_dirty4C = 1;
}
