//@flags: fpreg
//! 0x0032F508 sub_main_0032F508
#include "types.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
/*
 * Macros emitted by m2c in "valid syntax" mode.
 */

/* Unknown field access, like `*(type_ptr) &expr->unk_offset` */
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))

extern "C" u8 *sub_main_00136570(u8 *, int);
extern "C" u8 *sub_main_001366E8(void);
extern "C" s32 sub_main_0013679C(u8 *, u8 *);
extern "C" s32 sub_main_0032EAE0(u8 *);

//! 0x0032F508 sub_main_0032F508
extern "C" void sub_main_0032F508(u8 *arg0) {
    u8* arg0_c11 = arg0;
    f32 temp_s0;
    f32 var_s0;
    s32 temp_r0_2;
    s32 temp_r3;
    u16 var_r5;
    u32 var_r4;
    u8 *temp_r0;
    u8 *temp_r2_2;
    u8 *temp_r6;
    u8 *temp_r6_c;
    sub_main_0032EAE0(arg0_c11);
    temp_r6 = sub_main_001366E8();
    temp_r6_c = temp_r6;
    u8 *self = arg0_c11;
    var_r4 = 0;
    var_r5 = M2C_FIELD(self, u16 *, 0x2C2C);
    do {
        if (var_r5 & 1) {
            {
                u8 * rc = sub_main_00136570(temp_r6, 7);
                temp_r0 = rc;
            }
            {
                (*((s32 *) (&M2C_FIELD(temp_r0, s32 *, 0xC)))) = M2C_FIELD(temp_r6, s32 *, 0x184);
                u8 * temp_r0_in = temp_r0;
                M2C_FIELD(temp_r0_in, s8 *, 4) = 0x2A;
                M2C_FIELD(((u8 *) (temp_r0_in + 0x10)), u8 **, 0) = self + 0x114;
                temp_r2_2 = ((u8 *) (self + (var_r4 * 0x10) + 0x2800)) + 0x1E8;
                u8 * temp_r2_2_in = temp_r2_2;
                M2C_FIELD(((u8 *) (temp_r0_in + 0x10)), s32 *, 4) = (s32) (1 << var_r4);
                {
                    s32 rc = M2C_FIELD(temp_r2_2_in, s32 *, 0xC);
                    temp_r0_2 = rc;
                }
                temp_r3 = M2C_FIELD(temp_r2_2_in, s32 *, 8);
                if (temp_r0_2 >= temp_r3) {
                    var_s0 = M2C_FIELD(temp_r2_2_in, f32 *, 4);
                } else {
                    temp_s0 = M2C_FIELD(temp_r2_2_in, f32 *, 0);
                    var_s0 = (((M2C_FIELD(temp_r2_2_in, f32 *, 4) - temp_s0) * (f32) temp_r0_2) / (f32) temp_r3) + temp_s0;
                }
                M2C_FIELD(temp_r0_in, f32 *, 0x18) = var_s0;
                sub_main_0013679C(temp_r6_c, temp_r0_in);
            }
        }
        var_r4 += 1;
        var_r5 = (u16) (var_r5 >> 1);
    } while (var_r4 < 4U);
}
