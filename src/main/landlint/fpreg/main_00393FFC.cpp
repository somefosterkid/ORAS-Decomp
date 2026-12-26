//@flags: fpreg
//! 0x00393FFC sub_main_00393FFC
#include "main/Unk_DemoCameraDesc.h"

extern "C" void sub_main_00393FFC(Unk_DemoCameraDesc *d, const Vec3 &position, const Vec3 &target, const Vec3 &up, f32 v38, f32 aspect,
    f32 v48, f32 v54, f32 v58, const Vec2f &offset, u8 v5c)
{
    d->m_00 = 1;
    static_cast<Vec3 &>(d->m_position) = position;
    static_cast<Vec3 &>(d->m_target) = target;
    static_cast<Vec3 &>(d->m_up) = up;
    d->m_28 = 0.0f;
    d->m_2c = Vec3Init(0.0f, 0.0f, 0.0f);
    d->m_38 = v38;
    d->m_3c = 2;
    d->m_fovy = 0.6597344f;
    d->m_aspect = aspect;
    d->m_48 = v48;
    static_cast<Vec2f &>(d->m_offset) = offset;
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
