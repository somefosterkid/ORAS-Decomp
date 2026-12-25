//@flags: fpregNoai
//! DllSangoZukan:0x000266C4 sub_DllSangoZukan_000266C4
#include "types.h"
#include "DllSangoZukan/Unk_DllSangoZukan_vtable_00031070.h"

static inline f32 ClampUpper(f32 v, f32 lo, f32 hi) {
    if (v >= hi) {
        v = hi;
    } else if (v <= lo) {
        v = lo;
    }
    return v;
}

extern "C" void sub_DllSangoZukan_00011ABC(Unk_DllSangoZukan_vtable_00031070 *object) {
    s32 step = (s32)object->m_1a0;
    f32 one = 1.0f;
    int kHeld1 = 1;
    f32 v = (f32)(((s32)object->m_12c) + step * kHeld1);
    f32 hi = (f32)object->m_134 - one;

    v = ClampUpper(v, 0.0f, hi);

    if (step > 0 ? (object->m_130 <= v) : (v < object->m_130)) {
        v = object->m_130;
    }
    object->m_130 = v;
}

extern "C" void sub_DllSangoZukan_000266C4(Unk_DllSangoZukan_vtable_00031070 *p, f32 dt) {
    p->m_128 = p->m_128 + (f32)((s32)p->m_1a0) * p->m_19c;
    f32 lim = p->m_130;
    int kHeld0 = 0;
    s32 hit = kHeld0;
    if (((s32)p->m_1a0) > kHeld0 ? !(p->m_128 < lim) : !(p->m_128 > lim)) {
        p->m_194 = 1;
        hit = 1;
        p->m_128 = lim;
    }
    if ((s32)p->m_154 > kHeld0) {
        p->m_154 = p->m_154 - 1;
    } else {
        p->m_19c = p->m_19c - dt;
    }
    if (p->m_19c <= 0.0f && hit == kHeld0) {
        sub_DllSangoZukan_00011ABC(p);
        p->m_19c = 0.25f;
        p->m_194 = 1;
    }
}
