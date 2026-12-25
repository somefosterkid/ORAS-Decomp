//@flags: fpregO2
//! DllSkyTrip:0x00003448 sub_DllSkyTrip_00003448
#include "types.h"
#include "Vec3.h"
#include "DllSkyTrip/Unk_DllSkyTrip_this_00002C14.h"
extern const Vec3 data_DllSkyTrip_000000F0;
extern const Vec3 data_DllSkyTrip_000000FC;
extern const Vec3 data_DllSkyTrip_00000108;
extern const Vec3 data_DllSkyTrip_00000114;
extern "C" void sub_DllSkyTrip_000079F8(Unk_DllSkyTrip_this_00002C14 *, Vec3 *, Vec3 *, f32, s32, f32, f32, f32);

static inline f32 ClampMax(f32 v, f32 m)
{
    if (v <= m) {
        return v;
    }
    return m;
}

extern "C" void sub_DllSkyTrip_00003448(Unk_DllSkyTrip_this_00002C14 *self)
{
    u8 kind = *static_cast<u8 *>(self->m_2C);
    const Vec3 *pa = (kind == 2) ? &data_DllSkyTrip_000000F0 : &data_DllSkyTrip_00000108;
    bool two = (kind == 2);
    const Vec3 *pb = two ? &data_DllSkyTrip_000000FC : &data_DllSkyTrip_00000114;
    Vec3 a = *pa;
    const Vec3 * pb_in = pb;
    Vec3 b = *pb_in;
    switch (self->m_5) {
    case 0:
        self->m_70 = 0.0f;
        self->m_74 = 0.0f;
        self->m_78 = 0.0f;
        self->m_5 = 1;
    case 1:
        break;
    default:
        return;
    }
    sub_DllSkyTrip_000079F8(self, &a, &b, 0.2f, 0, self->m_74, self->m_70, self->m_78);
    self->m_70 = ClampMax(self->m_70 + 0.0025f, 0.4f);
    self->m_74 = ClampMax(self->m_74 + 0.0025f, 0.45f);
    self->m_78 = ClampMax(self->m_78 + 0.0025f, 1.0f);
}
