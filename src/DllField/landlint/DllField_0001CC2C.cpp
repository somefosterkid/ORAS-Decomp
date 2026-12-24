//! DllField:0x0001CC2C sub_DllField_0001CC2C
#include "types.h"
#include "Vec3.h"
#include "field/Position.h"
#include "field/PositionOwner.h"

extern "C" s32 sub_DllField_0001CC2C(field::PositionRail *self, s32 arg, s32 kind, s32 option, f32 a, f32 b)
{
    Vec3 hit;
    Vec3 normal;
    field::PositionTraceResult to;
    s32 r = self->m_4.m_0->Trace(&to.m_place, &self->m_c, kind, b, a, arg, &hit, &normal, 0, option);
    if (r) {
        self->m_c.m_rail = to.m_place;
        static_cast<Vec3 &>(self->m_c.m_14) = hit;
        static_cast<Vec3 &>(self->m_c.m_20) = normal;
    }
    return r;
}
