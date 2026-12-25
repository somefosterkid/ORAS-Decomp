//@flags: O2
//! DllField:0x000D6944 sub_DllField_000D6944
#include "types.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;
typedef double f64;

/* Unknown field access, like `*(type_ptr) &expr->unk_offset` */
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))

//! DllField:0x000D6944 sub_DllField_000D6944
extern "C" s32 sub_DllField_000D6944(u8 *arg0) {
    int kHeld0 = 0;
    s32 v[3][2];
    s32 *vp = &v[0][0];
    u32 i;
    s32 j;

    for (i = kHeld0; i < 3; i++) {
        s32 idx = M2C_FIELD(arg0 + (i * 4), s32 *, 0x3C);
        u8 *p = M2C_FIELD(arg0 + (idx * 4), u8 **, 0x28);
        s32 k = M2C_FIELD(p, s32 *, 0xC);
        u8 *rec = arg0 + (k << 5);
        s32 *o = vp + (i * 2);
        o[0] = (s32) ((u32) (M2C_FIELD(rec, s32 *, 0x64) << 0x19) >> 0x1B);
        o[1] = (s32) ((u32) (M2C_FIELD(rec, s32 *, 0x64) << 0x14) >> 0x1B);
    }
    for (j = 0; j < 2; j++) {
        s32 x = vp[j];
        if (vp[2] == x || vp[3] == x) {
            if (vp[4] == x || vp[5] == x) {
                M2C_FIELD(arg0, s32 *, 0x10C) = x;
                return 1;
            }
        }
    }
    return 0;
}
