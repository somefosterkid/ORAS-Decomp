#include <math.h>
//! 0x004CF93C sub_main_004CF93C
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
    if (m22 > mx) goto case2;
    if (idx == 0) goto case0;
    if (idx == 1) goto case1;
    if (idx != 2) return;
case2:
    {
        f32 s = sqrtf(((m22 - m00) - m11) + 1.0f);
        q[2] = s * 0.5f;
        f32 k = 0.5f / s;
        q[0] = (m[2] + m[8]) * k;
        q[1] = (m[9] + m[6]) * k;
        q[3] = (m[4] - m[1]) * k;
        return;
    }
case0:
    {
        f32 s = sqrtf(((m00 - m11) - m22) + 1.0f);
        q[0] = s * 0.5f;
        f32 k = 0.5f / s;
        q[1] = (m[4] + m[1]) * k;
        q[2] = (m[2] + m[8]) * k;
        q[3] = (m[9] - m[6]) * k;
        return;
    }
case1:
    {
        f32 s = sqrtf(((m11 - m00) - m22) + 1.0f);
        q[1] = s * 0.5f;
        f32 k = 0.5f / s;
        q[2] = (m[9] + m[6]) * k;
        q[0] = (m[4] + m[1]) * k;
        q[3] = (m[2] - m[8]) * k;
        return;
    }
}
