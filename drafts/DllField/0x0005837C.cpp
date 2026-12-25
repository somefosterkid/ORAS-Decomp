//@flags: fpreg
//! DllField:0x0005837C sub_DllField_0005837C
#include "types.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;

/* Unknown field access, like `*(type_ptr) &expr->unk_offset` */
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))

extern "C" s32 sub_DllField_00000330(u32 a, u32 b, u32 c);
extern "C" s32 sub_DllField_00000C30(s32);
extern "C" s32 sub_DllField_00000D18(s32);
extern "C" s32 sub_DllField_00000D20(void);
extern "C" s32 sub_DllField_00000D90(s32);
extern "C" s32 sub_DllField_00000DE0(...);
extern "C" u8 *sub_DllField_00001048(void);
extern "C" s32 sub_DllField_00001390(s32, s32 *, int);
extern "C" s32 sub_DllField_000013E8(s32);
extern "C" s32 sub_DllField_00002948(s32, u16);
extern "C" s32 sub_DllField_00002EA8(s32);
extern "C" s32 sub_DllField_0008C078(void);

extern s32 data_DllField_000F7D80;

typedef s32 (*CheckFn)(u8 *);

struct FnTable {
    CheckFn f[10];
};

extern "C" s32 sub_DllField_0005837C(void) {
    FnTable tbl = M2C_FIELD(&data_DllField_000F7D80, FnTable *, 0x27C);
    s32 sp28;
    CheckFn temp_r5;
    s32 temp_r0_2;
    s32 temp_r0_3;
    s32 temp_r7_2;
    s32 var_r0;
    u32 var_r4;
    u8 *temp_r0;
    u8 *temp_r4_2;
    u8 *temp_r6;
    u8 *temp_r7;
    u16 mask;
    temp_r0 = sub_DllField_00001048();
    temp_r6 = M2C_FIELD(temp_r0, u8 **, 0xC);
    temp_r7 = temp_r0;
    var_r4 = 0;
    do {
        temp_r5 = tbl.f[var_r4];
        mask = (u16)(1u << var_r4);
        if (temp_r5 != 0) {
            if (sub_DllField_00002948(M2C_FIELD(temp_r7, s32 *, 0x1C), mask) != 0 && !(var_r0 = temp_r5(temp_r6), (var_r0 != 0))) {
                return var_r0;
            }
            var_r4 += 1;
        } else {
            break;
        }
    } while (var_r4 < 0xAU);
    sub_DllField_00001048();
    if (M2C_FIELD(temp_r6, s32 *, 0x48) != 0) {
        temp_r7_2 = sub_DllField_0008C078();
        sp28 = 0;
        for (;;) {
            if ((temp_r0_2 = sub_DllField_00001390(temp_r7_2, &sp28, 0)) == 0) {
                break;
            }
            if ((sub_DllField_00000D20() != sub_DllField_00000D18(temp_r0_2)) && (sub_DllField_000013E8(temp_r0_2) != 0xFF)) {
                temp_r4_2 = M2C_FIELD(temp_r6, u8 **, 0x1C);
                temp_r0_3 = sub_DllField_00000DE0(M2C_FIELD(temp_r4_2, s32 *, 0x20), sub_DllField_00000D90(temp_r0_2));
                if ((temp_r0_3 != 0x1006) && (temp_r0_3 != (0x1006 | (0x1006 >> 0xC)))) {
                    if ((temp_r0_3 != 0x100F) && (temp_r0_3 != 0x138)) {
                        if (sub_DllField_00002EA8(temp_r0_2) != sub_DllField_00000C30(temp_r0_2)) {
                            sub_DllField_00000330(0, 0, 0);
                        }
                    }
                }
            }
        }
    }
    var_r0 = 1;
    return var_r0;
}
