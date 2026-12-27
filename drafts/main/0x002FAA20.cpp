//@flags: fpreg
//! 0x002FAA20 sub_main_002FAA20
#include "types.h"
#include <math.h>
#include "proto/sub_00177534.h"
#include "main/Unk_main_RingShape_002FAA20.h"
extern "C" void sub_main_00164584(f32 *pSin, f32 *pCos, f32 fidx);
extern "C" f32 sub_main_0019BDA8(u32 *seed);

static __forceinline f32 RandUnit(u32 *seed)
{
    *seed = *seed * 0x343FD + 0x269EC3;
    return (f32)(*seed >> 16) * 0.0000152587890625f;
}

static __forceinline bool IsInRange(f32 v, f32 lo, f32 hi)
{
    if (!(v >= lo && hi >= v)) {
        return false;
    }
    return true;
}

static __forceinline f32 RingRadius(f32 t, f32 inner)
{
    f32 r;
    if (inner == 0.0f)
        r = sqrtf(t);
    else if (inner == 1.0f)
        r = 1.0f;
    else
        r = sqrtf(t + (1.0f - t) * (inner * inner));
    return r;
}

static __forceinline bool Ask1(f32 total, f32 zero) {
    if (total == zero) {
        return true;
    }
    return false;
}

static inline void Part_sub_main_002FAA20(Unk_main_RingShape_002FAA20 *self, Unk_main_RingPos_002FAA20 *out, u32 *seed, s32 count) {
    s32 count_in = count;
    f32 start = self->m_00->m_20 ? self->m_00->m_10 : RandUnit(seed) * 3.14159274f * 2.0f;
    f32 step = 0.0f;
    s32 count_in_2 = count;
    if (self->m_00->m_21 && count_in != 0) {
        f32 lo = 0.000191747604f;
        if (!(IsInRange(sub_00177534(self->m_00->m_0c, 6.28318548f), lo, 6.28299379f) && count_in != 1)) {
            step = self->m_00->m_0c / (f32)count_in;
        } else {
            step = self->m_00->m_0c / (f32)(count_in - 1);
        }
    }
    Unk_main_RingRadius_002FAA20 radius(self->m_00->m_18);
    if (fabsf(radius.m_x) < 0.00001f) {
        radius.m_x = 0.00001f;
    }
    if (fabsf(radius.m_z) < 0.00001f) {
        radius.m_z = 0.00001f;
    }
    f32 step_in = step;
    for (s32 i = 0; i < count_in_2; i++) {
        f32 r = RingRadius(RandUnit(seed), self->m_00->m_08);
        f32 angle;
        if (step_in != 0.0f) {
            angle = step_in * (f32)i - self->m_00->m_0c * 0.5f;
        } else {
            angle = sub_main_0019BDA8(seed) * self->m_00->m_0c;
        }
        if (self->m_00->m_14 != 0.0f) {
            angle += sub_main_0019BDA8(seed) * self->m_00->m_14;
        }
        f32 zero = 0.0f;
        f32 s = zero;
        f32 c = 1.0f;
        f32 total = angle + start;
        if (!Ask1(total, zero)) {
            sub_main_00164584(&s, &c, total * 40.743664f);
        }
        f32 x = s * r * radius.m_x;
        f32 z = (-c * r) * radius.m_z;
        f32 h2 = 0.0f;
        f32 z_in = z;
        f32 h1 = 0.00001f;
        if (x == h2 && z_in == 0.0f) {
            x = h1;
        }
        out[i].m_x = x;
        out[i].m_y = 0.0f;
        f32 h0 = z;
        out[i].m_z = h0;
    }
}
extern "C" void sub_main_002FAA20(Unk_main_RingShape_002FAA20 * self, Unk_main_RingPos_002FAA20 * out, u32 * seed, s32 count) {
    const f32 eps = 0.00001f;
    Part_sub_main_002FAA20(self, out, seed, count);
}
