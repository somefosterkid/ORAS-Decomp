//@flags: fpreg
//! DllField:0x0008661C sub_DllField_0008661C
#include "types.h"
#include "field/PositionOwner.h"

extern "C" void sub_DllField_00000F58(field::RailPlace *place);

extern "C" s32 sub_DllField_0008661C(field::GridRail *self, s32 dx, s32 dy)
{
    field::PositionOwner *owner = self->m_4.m_0;
    field::RailPlace place = self->m_c.m_rail;
    place.m_8 = place.m_8 * 18.0f;
    place.m_c *= 18.0f;
    field::PositionVec a;
    field::PositionVec b;
    s32 ret = owner->Move(&place, &place, 0, (f32)(dy * 18), (f32)(dx * 18), &a, &b, 0);
    if (ret) {
        s32 y = (s32)place.m_8;
        s32 x = (s32)place.m_c;
        if (y % 18 >= 9) {
            y += y % 18;
        }
        if (x % 18 >= 9) {
            x += x % 18;
        }
        f32 fy = (f32)(y / 18);
        f32 fx = (f32)(x / 18);
        place.m_8 = fy;
        place.m_c = fx;
        sub_DllField_00000F58(&place);
        self->m_c.m_rail = place;
        self->m_c.m_14 = a;
        self->m_c.m_20 = b;
    }
    return ret;
}
