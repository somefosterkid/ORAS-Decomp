//@flags: fpregO2
//! DllField:0x00093014 sub_DllField_00093014
#include "types.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;
typedef double f64;

/* Unknown types */
typedef s32 M2C_UNK;
typedef s8  M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
typedef s64 M2C_UNK64;

/* Unknown field access, like `*(type_ptr) &expr->unk_offset` */
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))

/* four packed floats, copied as one block (vldmia/vstmia) */
struct F4_00093014 {
    f32 x;
    f32 y;
    f32 z;
    f32 w;
};

extern "C" s32 sub_DllField_000005A8(...);
extern "C" s32 sub_DllField_00092D44(s32, u8 *);


extern "C" s32 sub_DllField_00093014(s32 arg0, u8 *arg1, s32 arg2, s32 arg3, s32 arg4) {
    s32 *count;
    s32 val;
    u8 *val_2;
    s32 arg3_c = arg3;
    s32 temp_r3;
    u32 var_r0;
    u8 *temp_r2;
    u8 *temp_r2_2;
    s32 mask_bits = arg2;
    sub_DllField_00092D44(arg0, arg1);
    var_r0 = 0;
    for (;;) {
        if (M2C_FIELD((arg0 + (var_r0 << 5) + 0x2000), s32 *, 0xC20) & 0x80000000) {
            var_r0 += 1;
            if (var_r0 >= 0x64U) {
                return 0;
            }
        } else {
            break;
        }
    }
    temp_r2 = (u8 *) (arg0 + (var_r0 << 5) + 0x2000);
    temp_r2_2 = temp_r2 + 0xC10;
    F4_00093014 vec = *(F4_00093014 *) arg1;
    *(F4_00093014 *) temp_r2_2 = vec;
    count = &M2C_FIELD(temp_r2_2, s32 *, 0x10);
    temp_r3 = ((((((*count) & 0xE0000000) | (mask_bits & ~0xE0000000)) & ~0x40000000) | (arg3_c << 0x1E)) & ~0x20000000) | (arg4 << 0x1D) | 0x80000000;
    (*count) = temp_r3;
    val = 0x3800;
    val_2 = temp_r2_2 + 0x10;
    sub_DllField_000005A8(arg0 + val + 0x12C, arg0 + 0x3000 + 0x930, val_2 + 4, temp_r3);
    return 1;
}
