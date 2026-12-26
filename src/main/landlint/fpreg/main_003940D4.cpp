//@flags: fpreg
//! 0x003940D4 sub_main_003940D4
#include "main/Unk_DemoCameraDesc.h"

extern "C" void sub_main_003940D4(Unk_DemoCameraDesc *d, const Vec3 &position, const Vec3 &target, const Vec3 &up, f32 v38, f32 fovy, f32 aspect,
    f32 v54, f32 v58, u8 v5c)
{
    d->m_00 = 1;
    { f32 x = position.x, y = position.y, z = position.z; d->m_position.x = x; d->m_position.y = y; d->m_position.z = z; }
    static_cast<Vec3 &>(d->m_target) = target;
    static_cast<Vec3 &>(d->m_up) = up;
    d->m_28 = 0.0f;
    d->m_2c = Vec3Init(0.0f, 0.0f, 0.0f);
    d->m_38 = v38;
    d->m_3c = 0;
    d->m_48 = 240.0f;
    d->m_offset.x = 0.0f;
    d->m_offset.y = 0.0f;
    d->m_fovy = fovy;
    d->m_aspect = aspect;
    d->m_54 = v54;
    d->m_58 = v58;
    d->m_5c = v5c;
    d->m_60[0] = 0;
    d->m_60[1] = 0;
    d->m_60[2] = 0;
    d->m_60[3] = 0;
    d->m_60[4] = 0;
    d->m_60[5] = 0;
}
