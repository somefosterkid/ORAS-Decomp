//@flags: noai
//! 0x003A8B3C sub_main_003A8B3C
//! 0x004CF93C sub_main_004CF93C
#include <math.h>

#include "types.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;

// 3x4 rotation matrix (row stride 0x10) -> quaternion (x, y, z, w)
extern "C" void sub_main_004CF93C(f32 *m, f32 *q) {
    f32 m00 = m[0];
    f32 m11 = m[5];
    f32 m22 = m[10];
    f32 trace = m00 + m11 + m22;

    if (trace >= 0.0f) {
        f32 s = sqrtf(trace + 1.0f);
        q[3] = s * 0.5f;
        f32 k = -0.5f / s;
        q[0] = (m[6] - m[9]) * k;
        q[1] = (m[8] - m[2]) * k;
        q[2] = (m[1] - m[4]) * k;
        return;
    }

    f32 mx = m00;
    s32 idx = 0;
    if (mx < m11) {
        mx = m11;
        idx = 1;
    }
    if (m22 > mx) idx = 2;
    switch (idx) {
    case 2: {
        f32 s = sqrtf(((m22 - m00) - m11) + 1.0f);
        q[2] = s * 0.5f;
        f32 k = 0.5f / s;
        q[0] = (m[2] + m[8]) * k;
        q[1] = (m[9] + m[6]) * k;
        q[3] = (m[4] - m[1]) * k;
        return;
    }
    case 0: {
        f32 s = sqrtf(((m00 - m11) - m22) + 1.0f);
        q[0] = s * 0.5f;
        f32 k = 0.5f / s;
        q[1] = (m[4] + m[1]) * k;
        q[2] = (m[2] + m[8]) * k;
        q[3] = (m[9] - m[6]) * k;
        return;
    }
    case 1: {
        f32 s = sqrtf(((m11 - m00) - m22) + 1.0f);
        q[1] = s * 0.5f;
        f32 k = 0.5f / s;
        q[2] = (m[9] + m[6]) * k;
        q[0] = (m[4] + m[1]) * k;
        q[3] = (m[2] - m[8]) * k;
        return;
    }
    }
}

extern "C" void sub_main_003A82EC(f32 *out, const f32 *a, const f32 *b, f32 t);
extern "C" void sub_main_003A8544(f32 *m, const f32 *q);

static inline void ToQuat(f32 *q, f32 *m) { sub_main_004CF93C(m, q); }

// interpolates the rotations of two 3x4 matrices through quaternions
//! 0x003A8B3C sub_main_003A8B3C
extern "C" f32 *sub_main_003A8B3C(f32 *out, f32 *a, f32 *b, f32 t)
{
    f32 * out_t99 = out;
    
    f32 qa[4];
    f32 qb[4];
    f32*a_c = a;
    f32 q[4];
    ToQuat(qb, b);
    ToQuat(qa, a_c);
    sub_main_003A82EC(q, qa, qb, t);
    sub_main_003A8544(out_t99, q);
    return out_t99;
}
