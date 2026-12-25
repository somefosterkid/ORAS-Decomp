//@flags: fpreg
//! 0x0054BEE8 sub_main_0054BEE8
#include "types.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;

/* Unknown field access, like `*(type_ptr) &expr->unk_offset` */
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))

extern "C" f32 sub_main_002DB430(f32, f32, f32, f32, f32, f32);

// Key table search: keys are 12 bytes apart starting at +8, count in the u16 at +0,
// the f32 at +4 is the index scale.
static inline f32 *FindKey(u8 *base, u16 count, f32 t) {
    u8 *last = base + (count * 0xC);
    f32 *p = (f32 *)(base + 0x8);
    if (*p > t) {
        return p;
    }
    p = (f32 *)(last - 4);
    if (!(*p > t)) {
    } else {
        u8 *guess = base + ((u32) (M2C_FIELD(base, f32 *, 4) * ((f32) (count - 1) * t)) * 0xC);
        p = (f32 *)(guess + 0x8);
        if (*p > t) {
            do {
                p = (f32 *)((u8 *)p - 0xC);
            } while (*p > t);
        } else {
            do {
                p = (f32 *)((u8 *)p + 0xC);
            } while (!(*p > t));
            p = (f32 *)((u8 *)p - 0xC);
        }
    }
    return p;
}

//! 0x0054BEE8 sub_main_0054BEE8
extern "C" f32 sub_main_0054BEE8(u8 *arg0, f32 arg_s0) {
    u16 count = M2C_FIELD(arg0, u16 *, 0);
    u16 a_94 = count;
    f32 *key = FindKey(arg0, a_94, arg_s0);
    f32 t0 = *key;
    if ((t0 != arg_s0) && ((u8 *)key != ((arg0 + (count * 0xC)) - 4))) {
        return sub_main_002DB430(M2C_FIELD(key, f32 *, 4), M2C_FIELD(key, f32 *, 8), M2C_FIELD(key, f32 *, 0x10), M2C_FIELD(((f32 *)((u8 *)(key) + 0x10)), f32 *, 4), arg_s0 - t0, M2C_FIELD(key, f32 *, 0xC) - t0);
    }
    return M2C_FIELD(key, f32 *, 4);
}
