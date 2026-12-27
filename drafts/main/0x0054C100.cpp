//@flags: fpregO2
//! 0x0054C100 sub_main_0054C100
#include "types.h"
extern "C" f32 sub_main_002DB430(f32 a0, f32 a1, f32 a2, f32 a3, f32 a4, f32 a5); // protovar: shared header include/main/sub_main_002DB430.h
extern "C" u8 * sub_main_0054AEB0(u8 *a0); // protovar: shared header include/main/sub_main_0054AEB0.h
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;

/* Unknown field access, like `*(type_ptr) &expr->unk_offset` */
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))

extern "C" f32 sub_main_0054C100(u8 *arg0, f32 arg_s0) {
    f32 temp_s1;
    f32 temp_s5;
    u32 temp_r2;
    u32 temp_r3;
    u8 *temp_r0;
    u8 *end;
    temp_r0 = sub_main_0054AEB0(arg0);
    temp_r2 = M2C_FIELD(temp_r0, u32 *, 0);
    temp_s1 = M2C_FIELD(arg0, f32 *, 0x10);
    end = arg0 + (M2C_FIELD(arg0, u16 *, 0) * 8) + 0xC;
    temp_s5 = temp_s1 * (f32) ((u32) (temp_r2 << 0x14) >> 0x14);
    if (temp_s5 == arg_s0 || temp_r0 == end) {
        f32 val = M2C_FIELD(arg0, f32 *, 8);
        f32 val_2 = (f32) (temp_r2 >> 0xC);
        {
            f32 *g_c = &M2C_FIELD(arg0, f32 *, 0xC);
            return (*g_c) + (val_2 * val);
        }
    }
    temp_r3 = M2C_FIELD(temp_r0, u32 *, 8);
    s16 ahead = M2C_FIELD(temp_r0, s16 *, 6);
    s16 ahead_2 = M2C_FIELD(temp_r0, s16 *, 0xC);
    {
        f32 *g_8 = &M2C_FIELD(arg0, f32 *, 8);
        f32 temp_s3 = (*g_8);
        f32 arg2_4 = arg_s0 - temp_s5;
        f32 temp_s0 = M2C_FIELD(arg0, f32 *, 0xC);
        f32 arg1_5 = ((f32) ((u32) (temp_r3 << 0x14) >> 0x14) * temp_s1) - temp_s5;
        f32 arg3_0 = (M2C_FIELD(arg0, f32 *, 0xC)) + ((f32) (temp_r2 >> 0xC) * temp_s3);
        f32 arg3_2 = (M2C_FIELD(arg0, f32 *, 0xC)) + ((f32) (temp_r3 >> 0xC) * temp_s3);
        f32 val_3 = (f32) ahead_2;
        return sub_main_002DB430(arg3_0, (f32) ahead * 0.00390625f, arg3_2, val_3 * 0.00390625f, arg2_4, arg1_5);
    }
}
