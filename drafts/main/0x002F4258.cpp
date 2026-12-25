//@flags: O2
//! 0x002F4258 sub_main_002F4258
#include "types.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;

/* Unknown field access, like `*(type_ptr) &expr->unk_offset` */
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))

extern "C" u32 sub_main_001238E4(u32, u8 *);
extern "C" s32 sub_main_00183FA0(...);
extern "C" s32 sub_main_0030DE94(u8 * *, s32);
extern "C" u32 data_0061E0BC;

extern "C" void sub_main_002F4258(u8 *arg0, u8 *arg1) {
    u8 *var_r4;
    u8 *temp_r5;
    u8 *temp_r4;
    u32 temp_r0;

    temp_r4 = M2C_FIELD(arg0, u8 **, 8);
    temp_r0 = sub_main_001238E4(data_0061E0BC, temp_r4 + 0x14);
    data_0061E0BC = temp_r0;
    if ((s32) M2C_FIELD(M2C_FIELD(temp_r4, u8 **, 8), s32 *, 0x10) >= 0) {
        data_0061E0BC = sub_main_001238E4(temp_r0, temp_r4 + 0x2C);
    }
    if (!(M2C_FIELD(arg1, s32 *, 0x10) & 1)) {
        s32 var_r1;
        if (M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, u8 **, 8), u8 **, 8), s32 *, 8) != 0) {
            var_r1 = 1;
        } else {
            var_r1 = 0;
        }
        sub_main_0030DE94(&arg1, var_r1);
    }
    u8 *zero = 0;
    u8 *offp = arg1 + 4;
    s32 off = *(s32 *)offp;
var_r4 = (off != 0) ? (offp + off) : zero;
    temp_r5 = var_r4 + (M2C_FIELD(arg1, s32 *, 0) * 4);
    if (var_r4 != temp_r5) {
        do {
            u8 *var_r0;
            s32 temp_r0_2;
            s32 temp_r6;
            temp_r0_2 = *(s32 *)var_r4;
var_r0 = (temp_r0_2 != 0) ? (var_r4 + temp_r0_2) : zero;
            if (M2C_FIELD(var_r0, u8 *, 5) != 0) {
                temp_r6 = M2C_FIELD((var_r0 + 0x18), s32 *, 4);
                sub_main_00183FA0(data_0061E0BC, M2C_FIELD(var_r0, s32 *, 0x18), temp_r6);
                data_0061E0BC += temp_r6 & ~3;
            }
            var_r4 = var_r4 + 4;
        } while (var_r4 != temp_r5);
    }
}
