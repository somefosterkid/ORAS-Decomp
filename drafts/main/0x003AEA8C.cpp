//@flags: fpreg
//! 0x003AEA8C sub_main_003AEA8C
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

extern "C" s32 sub_main_00100184(...);
extern "C" s32 sub_main_0012BB30(...);

extern s32 sub_main_003AF9F8;

extern "C" void sub_main_003AEA8C(u8 *arg0, s32 arg1) {
    s32 arg1_s = arg1;
    u8 **temp_r5;
    s32 temp_r0;
    s32 size = (arg1 * 0x1C) + 8;
    M2C_FIELD(arg0, s16 *, 0x4E) = 0x1C;
    { u8 ** *g_3c = &M2C_FIELD(arg0, u8 ***, 0x3C); temp_r5 = (*g_3c);
    temp_r0 = sub_main_0012BB30(temp_r5, size, M2C_FIELD(*temp_r5, s32 (**)(u8 **), 0x1C)(temp_r5), 1);
    if (temp_r0 != 0) {
        u8 *temp_r0_2;
        temp_r0_2 = (u8 *) (temp_r0 + 8);
        M2C_FIELD(temp_r0_2, s32 *, -4) = arg1_s;
        M2C_FIELD(temp_r0_2, s32 *, -8) = 0x1C;
        sub_main_00100184(temp_r0_2, &sub_main_003AF9F8, 0x1C, arg1_s);
    } }
}
