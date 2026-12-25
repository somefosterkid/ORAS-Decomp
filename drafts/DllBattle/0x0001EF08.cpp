//! DllBattle:0x0001EF08 sub_DllBattle_0001EF08
#include "types.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;

/* Unknown types */
typedef s32 M2C_UNK;
typedef s8  M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
typedef s64 M2C_UNK64;

/* Unknown field access, like `*(type_ptr) &expr->unk_offset` */
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))

extern "C" s32 sub_DllBattle_000003A8(u32 a, u32 b, u32 c);
extern "C" s32 sub_DllBattle_00071934(u8 *, u8 *);
extern "C" s32 sub_DllBattle_00071F78(...);
extern "C" s32 sub_DllBattle_0007224C(u8 *);
extern "C" s32 sub_DllBattle_0007274C(u8 *, u8, s32, s32);
extern "C" s32 sub_DllBattle_00077F28(s32, s32);
extern "C" s32 sub_DllBattle_0007969C(s32, s32, u8);
extern "C" u8 sub_DllBattle_0007A770(u8);

extern "C" s32 sub_DllBattle_0001EF08(u8 *arg0, u8 *arg1) {
    s32 temp_r0_4;
    s32 temp_r7;
    u16 temp_r1;
    u16 temp_r2;
    u8 temp_r6;
    u8 temp_r6_3;
    u8 *temp_r0;
    u8 *temp_r1_2;
    u8 *temp_r6_2;
    temp_r6 = M2C_FIELD(arg1, u8 *, 4);
    temp_r7 = M2C_FIELD(arg0, s32 *, 8);
    if ((u32) temp_r6 >= 0x18U) {
        sub_DllBattle_000003A8(0, 0, 0);
    }
    temp_r6_2 = (u8 *) (temp_r7 + (temp_r6 * 4));
    if (M2C_FIELD(temp_r6_2, u8 **, 0x84) == 0) {
        sub_DllBattle_000003A8(0, 0, 0);
    }
    temp_r0 = M2C_FIELD(temp_r6_2, u8 **, 0x84);
    temp_r1 = M2C_FIELD(arg1, u16 *, 6) + M2C_FIELD(temp_r0, u16 *, 0x10);
    M2C_FIELD(temp_r0, u16 *, 0x10) = temp_r1;
    temp_r2 = M2C_FIELD(temp_r0, u16 *, 0xE);
    if ((u32) temp_r1 > (u32) temp_r2) {
        M2C_FIELD(temp_r0, u16 *, 0x10) = temp_r2;
    }
    {
        u32 argIdx = M2C_FIELD(arg1, u8 *, 4);
        u32 argCnt = M2C_FIELD(arg1, u16 *, 6);
        sub_DllBattle_00071F78(M2C_FIELD(arg0, s32 *, 0xC), 3, argIdx, argCnt);
    }
    temp_r6_3 = M2C_FIELD(arg1, u8 *, 4);
    temp_r1_2 = arg0 + 0xC00 + 0xA4;
    if ((u32) temp_r6_3 < 0x18U) {
        u8 *temp_r0_2;
        temp_r0_2 = temp_r1_2 + temp_r6_3;
        if (M2C_FIELD(temp_r0_2, u8 *, 0xC4) != 0) {
            u8 *temp_r3;
            u32 var_r2;
            var_r2 = 0;
            M2C_FIELD(temp_r0_2, u8 *, 0xC4) = 0U;
loop_9:
            temp_r3 = temp_r1_2 + var_r2;
            if ((M2C_FIELD(temp_r3, u8 *, 0xF4) != temp_r6_3) && (M2C_FIELD(temp_r3, u8 *, 0xF5) != temp_r6_3)) {
                var_r2 += 2;
                if (var_r2 >= 0x18U) {
                    u8 temp_r0_3;
                    temp_r0_3 = M2C_FIELD(temp_r1_2, u8 *, 0x10C);
                    if ((u32) temp_r0_3 < 0x18U) {
                        M2C_FIELD(temp_r1_2, u8 *, 0x10C) = (u8) (temp_r0_3 + 1);
                        u8 *temp_r1_2_f4 = temp_r1_2 + 0xF4;
                        *(temp_r0_3 + (temp_r1_2_f4)) = temp_r6_3;
                    } else {
                        goto block_16;
                    }
                } else {
                    goto loop_9;
                }
            }
        }
    } else {
block_16:
        sub_DllBattle_000003A8(0, 0, 0);
    }
    sub_DllBattle_00071934(arg0, arg1 + 8);
    temp_r0_4 = sub_DllBattle_0007969C(M2C_FIELD(arg0, s32 *, 4), M2C_FIELD(arg0, s32 *, 8), M2C_FIELD(arg1, u8 *, 4));
    if (temp_r0_4 != 0xA) {
        u8 temp_r7_2;
        s32 temp_r0_5;
        temp_r7_2 = sub_DllBattle_0007A770(M2C_FIELD(arg1, u8 *, 4));
        temp_r0_5 = sub_DllBattle_00077F28(M2C_FIELD(arg0, s32 *, 4), temp_r0_4);
        s32 r_ = sub_DllBattle_0007274C(arg0, temp_r7_2, temp_r0_5, temp_r0_5);
        sub_DllBattle_00071F78(r_, 0x44, temp_r7_2, temp_r0_5, temp_r0_5, 1);
        sub_DllBattle_0007224C(arg0);
    }
    return 1;
}
