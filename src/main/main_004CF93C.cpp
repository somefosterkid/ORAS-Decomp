//! 0x004CF93C sub_main_004CF93C
#include "types.h"
#include <math.h>
#include "MathTypes.h"
#include "Unk_ModelNode3AF.h"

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
    f32 m22v = m22; // needed for the match
    if (m22v > mx) idx = 2;
    switch (idx) {
    case 2: {
        f32 s = sqrtf(((m22v - m00) - m11) + 1.0f);
        q->z = s * 0.5f;
        f32 k = 0.5f / s;
        q->x = (m->m[0][2] + m->m[2][0]) * k;
        q->y = (m->m[2][1] + m->m[1][2]) * k;
        q->w = (m->m[1][0] - m->m[0][1]) * k;
        return;
    }
    case 0: {
        f32 s = sqrtf(((m00 - m11) - m22v) + 1.0f);
        q->x = s * 0.5f;
        f32 k = 0.5f / s;
        q->y = (m->m[1][0] + m->m[0][1]) * k;
        q->z = (m->m[0][2] + m->m[2][0]) * k;
        q->w = (m->m[2][1] - m->m[1][2]) * k;
        return;
    }
    case 1: {
        f32 s = sqrtf(((m11 - m00) - m22v) + 1.0f);
        q->y = s * 0.5f;
        f32 k = 0.5f / s;
        q->z = (m->m[2][1] + m->m[1][2]) * k;
        q->x = (m->m[1][0] + m->m[0][1]) * k;
        q->w = (m->m[0][2] - m->m[2][0]) * k;
        return;
    }
    }
}
