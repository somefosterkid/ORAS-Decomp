//@flags: fpreg
//! 0x0040626C sub_main_0040626C
#include <math.h>
#include "types.h"
#include "Vec3.h"
#include "main/Unk_main_AimSpring_0040626C.h"

extern "C" void sub_main_004063C0(Unk_main_AimSpring_0040626C *self, Vec3 *pos, s32 a2, s32 a3);
extern const Unk_main_AimVec_0040626C data_00672DA0;

static __forceinline bool IsSmall(const Vec3 &v, const f32 limit)
{
    if (fabsf(v.x) <= limit && fabsf(v.y) <= limit && fabsf(v.z) <= limit) {
        return true;
    }
    return false;
}

static __forceinline Vec3Copy Scaled(const Vec3 &v, f32 s)
{
    Vec3Copy r;
    r.x = v.x * s;
    r.y = v.y * s;
    r.z = v.z * s;
    return r;
}

static __forceinline void Sub(Vec3 *out, const Vec3 &a, const Vec3 &b)
{
    out->x = a.x - b.x;
    out->y = a.y - b.y;
    out->z = a.z - b.z;
}

static __forceinline void Scale(Vec3 *out, const Vec3 &v, f32 s)
{
    Vec3 * out_in = out;
    out_in->x = v.x * s;
    out->y = v.y * s;
    out->z = v.z * s;
}

extern "C" void sub_main_0040626C(Unk_main_AimSpring_0040626C *self, s32 index, s32 a2, s32 a3, const Unk_main_AimRate_0040626C *rate)
{
    Unk_main_AimVec_0040626C pos;
    pos = self->m_54;
    if (IsSmall(self->m_60[index], 0.00068f)) {
        self->m_60[index] = data_00672DA0;
        return;
    }
    const Unk_main_AimRate_0040626C * h0_1 = rate;
    const Vec3 step = Scaled(self->m_60[index], h0_1->m_0);
    Vec3 h0_0 = step;
    pos.x += h0_0.x;
    pos.y += h0_0.y;
    pos.z += h0_0.z;
    sub_main_004063C0(self, &pos, a2, a3);
    Sub(&self->m_60[index], pos, self->m_54);
    Scale(&self->m_60[index], self->m_60[index], rate->m_4);
    self->m_54 = pos;
}
