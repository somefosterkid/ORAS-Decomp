//@flags: O2
//! DllField:0x000DB378 sub_DllField_000DB378
#include "types.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;
typedef double f64;

/* Unknown field access, like `*(type_ptr) &expr->unk_offset` */
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))

static inline bool InSpan(f32 t, f32 lo, f32 hi) { return lo <= t && t < hi; }
static inline bool inRange(u8 *p) {
    u8 * arg1_2 = p;
    return InSpan(M2C_FIELD(p, f32 *, 0x14) - M2C_FIELD(p, f32 *, 0x124), 0.0f, M2C_FIELD(arg1_2, f32 *, 0x128));
}

static inline bool childInRange(u8 *self, u32 n) {
    u8 idx = n;
    if (M2C_FIELD((self + idx), u8 *, 0x1C0) != 1) {
        return false;
    }
    u8 *child = M2C_FIELD((self + (idx * 4)), u8 **, 0x1C4);
    if (child == 0) {
        return false;
    }
    if (M2C_FIELD(child, u8 *, 0x1CC) == 0) {
        return false;
    }
    if (!inRange(child)) {
        return false;
    }
    return true;
}

extern "C" s32 sub_DllField_000DB378(u8 *arg0) {
    if (M2C_FIELD(arg0, u8 *, 0x1D8) != 0) {
        if (inRange(arg0)) {
            return 1;
        }
    }
    u32 i = 0;
    do {
        if (childInRange(arg0, i)) {
            return 1;
        }
        i++;
    } while (i < 2U);
    return 0;
}
