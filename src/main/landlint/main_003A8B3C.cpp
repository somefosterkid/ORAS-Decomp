//@flags: noai
//! 0x003A8B3C sub_main_003A8B3C
#include <math.h>
#include "types.h"
#include "Unk_ModelNode3AF.h"
// 3x4 rotation matrix -> quaternion
extern "C" void sub_main_004CF93C(const Mtx34 *m, Vec4 *q) {
    f32 m00 = m->m[0][0];
    f32 m11 = m->m[1][1];
    f32 m22 = m->m[2][2];
    f32 trace = m00 + m11 + m22;

    if (trace >= 0.0f) {
        f32 s = sqrtf(trace + 1.0f);
        q->w = s * 0.5f;
        f32 k = -0.5f / s;
        q->x = (m->m[1][2] - m->m[2][1]) * k;
        q->y = (m->m[2][0] - m->m[0][2]) * k;
        q->z = (m->m[0][1] - m->m[1][0]) * k;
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
        q->z = s * 0.5f;
        f32 k = 0.5f / s;
        q->x = (m->m[0][2] + m->m[2][0]) * k;
        q->y = (m->m[2][1] + m->m[1][2]) * k;
        q->w = (m->m[1][0] - m->m[0][1]) * k;
        return;
    }
    case 0: {
        f32 s = sqrtf(((m00 - m11) - m22) + 1.0f);
        q->x = s * 0.5f;
        f32 k = 0.5f / s;
        q->y = (m->m[1][0] + m->m[0][1]) * k;
        q->z = (m->m[0][2] + m->m[2][0]) * k;
        q->w = (m->m[2][1] - m->m[1][2]) * k;
        return;
    }
    case 1: {
        f32 s = sqrtf(((m11 - m00) - m22) + 1.0f);
        q->y = s * 0.5f;
        f32 k = 0.5f / s;
        q->z = (m->m[2][1] + m->m[1][2]) * k;
        q->x = (m->m[1][0] + m->m[0][1]) * k;
        q->w = (m->m[0][2] - m->m[2][0]) * k;
        return;
    }
    }
}

static inline void ToQuat(Vec4 *q, const Mtx34 *m) { sub_main_004CF93C(m, q); }
// interpolates the rotations of two 3x4 matrices through quaternions
//! 0x003A8B3C sub_main_003A8B3C
extern "C" Mtx34 *sub_main_003A8B3C(Mtx34 *out, const Mtx34 *a, const Mtx34 *b, f32 t) {
    Mtx34 *out2 = out;  // needed for the match
    Vec4 qa;
    Vec4 qb;
    const Mtx34 *mtx34 = a;  // needed for the match
    Vec4 q;
    ToQuat(&qb, b);
    ToQuat(&qa, mtx34);
    sub_main_003A82EC(&q, &qa, &qb, t);
    sub_main_003A8544(out2, &q);
    return out2;
}
