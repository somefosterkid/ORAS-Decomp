//! 0x003525BC sub_main_003525BC
#include "types.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef s32 M2C_UNK;

/* Unknown field access, like `*(type_ptr) &expr->unk_offset` */
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))

extern "C" s32 sub_main_003471BC(s32, int);

extern s32 data_0057B958[];

//! 0x003525BC sub_main_003525BC
extern "C" void sub_main_003525BC(u8 *arg0, s32 arg1, s32 arg2) {
    {
        f32 new_val;
        s16 temp_r0_2;
        s32 var_r5;
        var_r5 = 0;
        if (!(arg2 != 0)) {
            if (0 != arg1) {
                s32 prod;
                var_r5 = arg1;
                prod = (M2C_FIELD(arg0, s32 *, 0x90) - 1) * var_r5;
                M2C_FIELD(arg0, u16 *, 0xEC) = (u16) (M2C_FIELD(arg0, u16 *, 0xEE) - prod);
                if ((M2C_FIELD(arg0, s32 *, 0xB0)) != 0) {
                    sub_main_003471BC((M2C_FIELD(arg0, s32 *, 0xB0)), 0);
                }
            }
        } else {
            var_r5 = arg2;
            M2C_FIELD(arg0, u16 *, 0xEC) = (u16) M2C_FIELD(arg0, u16 *, 0xEE);
        }
        u16 h9e = M2C_FIELD(arg0, u16 *, 0x9E);
        temp_r0_2 = M2C_FIELD(arg0, s16 *, 0xC8);
        s32 mul_r1 = (s16) h9e * (s16) var_r5;
        new_val = (f32) (s16) (temp_r0_2 + mul_r1);
        M2C_FIELD(arg0, f32 *, 0xD4) = (f32) temp_r0_2;
        M2C_FIELD(arg0, f32 *, 0xD8) = new_val;
        M2C_FIELD(arg0, f32 *, 0xDC) = (f32) temp_r0_2;
    }
    M2C_FIELD(arg0, s32 *, 0xE0) = 0;
    {
        s8 *at_6 = &M2C_FIELD(arg0, s8 *, 0xE8);
        *at_6 = 0;
    }
    u8 *part = arg0 + 0xE4;
    M2C_FIELD(part, s32 *, 0x0) = data_0057B958[M2C_FIELD(part, s32 *, 0x20)];
}
