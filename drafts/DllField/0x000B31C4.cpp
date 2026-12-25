//! DllField:0x000B31C4 sub_DllField_000B31C4
#include "types.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;

/* Unknown field access, like `*(type_ptr) &expr->unk_offset` */
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))

extern "C" s32 sub_DllField_000005C0(s32);
extern "C" s32 sub_DllField_000005C8(s32);
extern "C" u8 *sub_DllField_000050A8(s32);
extern "C" u8 *sub_DllField_000050B0(s32);
extern "C" s32 sub_DllField_000B2CA4(u8 *, int);

extern "C" void sub_DllField_000B31C4(u8 *arg0) {
    u32 uninit_r5;
    s32 temp_r6;
    u32 var_r1;
    u32 var_r2;
    u32 var_r3;
    temp_r6 = sub_DllField_000005C8(M2C_FIELD(arg0, s32 *, 0x18));
    if (sub_DllField_000005C0(temp_r6) == 0x11) {
        u8 *p = sub_DllField_000050B0(temp_r6);
        var_r1 = M2C_FIELD(p, u32 *, 0x10);
        var_r2 = M2C_FIELD(p, u32 *, 8);
        var_r3 = M2C_FIELD(p, u32 *, 0xC);
    } else {
        u8 *p = sub_DllField_000050A8(temp_r6) + 4;
        var_r1 = M2C_FIELD(p, u32 *, 0);
        var_r3 = M2C_FIELD(p, u32 *, 8);
        var_r2 = M2C_FIELD(p, u32 *, 4);
    }
    u8 *arg0_s = arg0;
    M2C_FIELD(arg0_s, u32 *, 0x448) = var_r1;
    M2C_FIELD(arg0_s, u32 *, 0x44C) = uninit_r5;
    M2C_FIELD(arg0_s, u32 *, 0x450) = var_r2;
    M2C_FIELD(arg0_s, u32 *, 0x454) = var_r3;
    sub_DllField_000B2CA4(arg0_s, 1);
}
