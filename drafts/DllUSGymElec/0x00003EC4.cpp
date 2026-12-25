//@flags: fpregO2
//! DllUSGymElec:0x00003EC4 sub_DllUSGymElec_00003EC4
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

extern "C" u8 *sub_DllUSGymElec_0000026C(...);
extern "C" s32 sub_DllUSGymElec_00000274(u32 size, void* heap);
extern "C" s32 sub_DllUSGymElec_0000027C(...);



extern s32 data_DllUSGymElec_00005000;
extern s32 data_DllUSGymElec_00005198;
extern s32 sub_00381D8C;

//! DllUSGymElec:0x00003EC4 sub_DllUSGymElec_00003EC4
extern "C" u8 *sub_DllUSGymElec_00003EC4(u8 *arg0, u8 *arg1) {
    void *temp_r6;
    s32 temp_r5;
    s32 var_r0;
    u8 *p;
    u8 *temp_r4;
    M2C_FIELD(arg0, s32 **, 0) = &data_DllUSGymElec_00005198;
    M2C_FIELD(arg0, u8 **, 4) = arg1;
    p = sub_DllUSGymElec_0000026C(arg0 + 0xB8, &sub_00381D8C, 0x1C, 3);
    p = sub_DllUSGymElec_0000026C(p + 0x54, &sub_00381D8C, 0x1C, 3);
    p = sub_DllUSGymElec_0000026C(p + 0x54, &sub_00381D8C, 0x1C, 3);
    p = sub_DllUSGymElec_0000026C(p + 0x54, &sub_00381D8C, 0x1C, 3);
    M2C_FIELD(p, u8 **, -0x1AC) = arg1;
    temp_r6 = M2C_FIELD(arg1, void **, 4);
    temp_r4 = p - 0x1B4;
    temp_r5 = M2C_FIELD(arg1, s32 *, 0x10);
    var_r0 = sub_DllUSGymElec_00000274(0x40, temp_r6);
    if (var_r0 != 0) {
        var_r0 = sub_DllUSGymElec_0000027C(var_r0, temp_r6, temp_r5, 0x1C, &data_DllUSGymElec_00005000, 8);
    }
    M2C_FIELD(temp_r4, s32 *, 0xC) = var_r0;
    s32 zero = 0;
    M2C_FIELD(temp_r4, s32 *, 0x10) = zero;
    s32 idx;
    s32 cnt;
    idx = zero;
    cnt = zero;
    M2C_FIELD(temp_r4, s32 *, 0x14) = zero;
    do {
        M2C_FIELD((((u8 *) (temp_r4 + 0x2)) + (idx * 4)), s32 *, 0x16) = zero;
        s32 next = idx + 1;
        u8 *q = temp_r4 + (next * 4);
        cnt += 2;
        idx = next + 1;
        M2C_FIELD(q, s32 *, 0x18) = zero;
    } while (cnt < 0x28);
    return temp_r4;
}
