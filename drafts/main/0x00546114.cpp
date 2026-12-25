//@flags: O2
//! 0x00546114 sub_main_00546114
#include "types.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;

/* Unknown field access, like `*(type_ptr) &expr->unk_offset` */
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))

// Curve key word: frame in the low 12 bits, value in the high 20 bits.
static inline u32 KeyFrame(u32 key) {
    return key & 0xFFF;
}

static inline u32 KeyValue(u32 key) {
    return key >> 12;
}

//! 0x00546114 sub_main_00546114
extern "C" f32 sub_main_00546114(u8 *arg0, f32 arg_s0) {
    f32 fld_1;
    f32 arg_s0_s = arg_s0;
    f32 dt = M2C_FIELD(arg0, f32 *, 0x18);
    u32 idx = (u32) (arg_s0 / dt);
    u32 *keys_s = M2C_FIELD(arg0, u32 **, 0x20);
    u16 count = M2C_FIELD(arg0, u16 *, 0xE);
    // byte offset of the last key computed first, then added to the base
    u32 *last = (u32 *) ((u8 *) M2C_FIELD(arg0, u32 **, 0x20) + (count * 4 - 4));
    u32 *p = M2C_FIELD(arg0, u32 **, 0x20);
    if (KeyFrame(*keys_s) <= idx) {
        p = last;
        if (idx < KeyFrame(*last)) {
            p = keys_s + (u32) (M2C_FIELD(arg0, f32 *, 0x1C) * ((f32) (count - 1) * arg_s0));
            if (idx < KeyFrame(*p)) {
                do {
                    p--;
                } while (idx < KeyFrame(*p));
            } else {
                do {
                    p++;
                } while (idx >= KeyFrame(*p));
                p--;
            }
        }
    }
    u32 k0 = p[0];
    f32 t0 = (f32) KeyFrame(k0) * dt;
    if (!((t0 != arg_s0_s) && (p != last))) {
        f32 val = M2C_FIELD(arg0, f32 *, 0x14);
        return val + ((f32) KeyValue(k0) * M2C_FIELD(arg0, f32 *, 0x10));
    } else {
        u32 k1 = p[1];
        f32 t1 = (f32) KeyFrame(k1) * dt;
        f32 den = t1 - t0;
        f32 v_10 = M2C_FIELD(arg0, f32 *, 0x10);
        f32 w = ((f32) (arg_s0_s - t0)) / den;
        fld_1 = v_10;
        return ((M2C_FIELD(arg0, f32 *, 0x14) + ((f32) KeyValue(k0) * fld_1)) * (1.0f - w)) + ((M2C_FIELD(arg0, f32 *, 0x14) + ((f32) KeyValue(k1) * fld_1)) * w);
    }
}
