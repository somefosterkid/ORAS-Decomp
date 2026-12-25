//! 0x003EF1BC sub_main_003EF1BC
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

extern "C" s32 sub_00126174(s32 a, s32 b, s32 c);

extern s32 sub_main_003EDB40;

static void sub_main_003EF1BC_body(u8 *arg0, u8 *arg1, s8 arg2, s32 arg3, s32 k0) {
    s32 *vt = &sub_main_003EDB40;
    s8 k1 = k0;
    if (M2C_FIELD(arg0, s32 *, 0x20) != 0) {
        sub_00126174(k0, k0, k0);
    }
    M2C_FIELD(arg0, s8 *, 0x1C) = arg2;
    u8 *arg0_s = arg0;
    M2C_FIELD(arg0_s, s8 *, 0x49) = 1;
    M2C_FIELD(arg0_s, u8 **, 0x34) = arg0_s;
    M2C_FIELD((arg0_s + 0x34), s32 *, 4) = k0;
    M2C_FIELD(arg0_s, s32 **, 0x2C) = vt;
    M2C_FIELD(arg0_s, s32 *, 0x30) = k1;
    M2C_FIELD(arg0_s, s8 *, 0x1D) = 2;
    M2C_FIELD(M2C_FIELD(M2C_FIELD(arg1, u8 **, 0x1C), u8 **, 0x1E4), s32 *, 8) = arg3;
    M2C_FIELD(M2C_FIELD(M2C_FIELD(arg1, u8 **, 0x1C), u8 **, 0x1E4), s8 *, 0x16) = 1;
}

//! 0x003EF1BC sub_main_003EF1BC
extern "C" void sub_main_003EF1BC(u8 *arg0, u8 *arg1, s8 arg2, s32 arg3) {
    s32 arg3_c11 = arg3;
    u8*arg1_c = arg1;
    u8 * arg1_l = arg1_c;
    s8 arg2_t60 = arg2;
    sub_main_003EF1BC_body(arg0, arg1_l, arg2_t60, arg3_c11, 0);
}
