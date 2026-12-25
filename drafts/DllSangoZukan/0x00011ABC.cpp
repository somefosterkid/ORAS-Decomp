//@flags: O2
//! DllSangoZukan:0x00011ABC sub_DllSangoZukan_00011ABC
#include "types.h"
#include "DllSangoZukan/Unk_DllSangoZukan_vtable_00031070.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;

/* Unknown types */
typedef s32 M2C_UNK;
typedef s8  M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
typedef s64 M2C_UNK64;

static inline s32 Advance(s32 pos, s32 step, s32 n) {
    return pos + step * n;
}

static inline f32 ClampUpper(f32 v, f32 lo, f32 hi) {
    if (v >= hi) {
        v = hi;
    } else if (v <= lo) {
        v = lo;
    }
    return v;
}

extern "C" void sub_DllSangoZukan_00011ABC(Unk_DllSangoZukan_vtable_00031070 *arg0) {
    s32 step = (s32)arg0->m_1a0;
    f32 one = 1.0f;
    f32 lo = 0.0f;
    int kHeld1 = 1;
    f32 v = (f32)Advance((s32)arg0->m_12c, step, kHeld1);
    f32 hi = (f32)arg0->m_134 - one;
    v = ClampUpper(v, lo, hi);
    f32 cur = arg0->m_130;
    if (!(step <= 0)) {
        if (!(cur <= v)) {
        } else {
            v = cur;
        }
        arg0->m_130 = v;
    } else {
        if (v < cur) {
            v = cur;
        }
        arg0->m_130 = v;
    }
}
