//@flags: fpregO2
//! DllField:0x000E9538 sub_DllField_000E9538
// fuzzy twin of DllField:0x000071B4 sub_DllField_000071B4 (tools/g6/fuzzytwin.py, similarity 0.980)
#include "types.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;

/* Unknown field access, like `*(type_ptr) &expr->unk_offset` */
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))

extern "C" s32 sub_DllField_00000330(u32 a, u32 b, u32 c);
extern "C" f32 sub_DllField_00000338(s32, int);


extern s32 data_DllField_000FCA38;
extern s32 data_DllField_000FCBA0;

extern "C" void sub_DllField_000E9538(s32 arg0, s32 arg1, s32 arg2) {
    s32 temp_r0;
    s32 temp_r1;
    s32 var_r0;
    s32 *temp_r2;
    s32 base;
    s32 zero;
    s32 *slot;
    u8 *temp_r4;
    base = arg0 - 0x7C;
    zero = 0;
    s32 zero_s = zero;
    temp_r1 = (&data_DllField_000FCA38)[arg1 * 6];
    var_r0 = zero;
    for (;;) {
        temp_r2 = ((s32 *)((u8 *)&data_DllField_000FCBA0 + (var_r0 * 0x10)));
        if (M2C_FIELD(temp_r2, s32 *, 0) != temp_r1 && M2C_FIELD(temp_r2, s32 *, 8) != temp_r1) {
            if (M2C_FIELD(temp_r2, s32 *, 0x10) == temp_r1 || M2C_FIELD(temp_r2, s32 *, 0x18) == temp_r1) {
                var_r0 += 1;
                break;
            }
            var_r0 += 2;
            if (var_r0 >= 0x10) {
                sub_DllField_00000330(0, 0, 0);
                var_r0 = zero_s;
                break;
            }
        } else {
            break;
        }
    }
    slot = (s32 *)(base + (var_r0 * 0xC) + 0xC4);
    temp_r0 = base + (arg2 * 0x28) + 0x1D4;
    *slot = arg2;
    temp_r4 = (u8 *) (base + (var_r0 * 0x2C) + 0x1000 + 0x210);
    M2C_FIELD(temp_r4, s32 *, 0x0) = temp_r0;
    M2C_FIELD(temp_r4, s32 *, 0x24) = (s32) sub_DllField_00000338(temp_r0, 0);
    M2C_FIELD(temp_r4, s32 *, 0x20) = zero_s;
    M2C_FIELD(temp_r4, s32 *, 0x1C) = zero_s;
}
