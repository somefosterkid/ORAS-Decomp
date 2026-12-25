//@flags: fpreg
//! DllBox:0x00001350 sub_DllBox_00001350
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

extern "C" s32 sub_DllBox_000001F8(u32 a, u32 b, u32 c);
extern "C" u8 *sub_DllBox_00000200(s32, int);
extern "C" s32 sub_DllBox_00000208(u8 *, int);
extern "C" s32 sub_DllBox_00000210(s32, s32);
extern "C" s32 sub_DllBox_00000218(u32 size, void* heap);
extern "C" s32 sub_DllBox_00000220(s32, s32, s32);
extern "C" s32 sub_DllBox_000132B4(...);

//! DllBox:0x00001350 sub_DllBox_00001350
extern "C" void sub_DllBox_00001350(u8 *arg0) {
    s32 var_r0;
    u8 temp_r3;
    u8 *temp_r0;
    u8 *temp_r0_c;
    u8 *temp_r0_2;
    u8 *temp_r5;
    u8 *temp_r7;

    if (M2C_FIELD(arg0, s32 *, 0x4C) != 0) {
        sub_DllBox_000001F8(0, 0, 0);
        return;
    }
    temp_r7 = M2C_FIELD(arg0, u8 **, 0x50);
    temp_r5 = arg0 + 4;
    temp_r0 = sub_DllBox_00000200(M2C_FIELD(arg0, s32 *, 0), 0x44);
    temp_r0_c = temp_r0;
    sub_DllBox_00000208(temp_r0_c, 0x44);
    M2C_FIELD(temp_r0_c, s8 *, 0) = 2;
    s8 *count = &M2C_FIELD(temp_r0_c, s8 *, 1);
    (*count) = (u8) (((*count) & ~0xF) | 0xF0);
    { s16 *g_2 = &M2C_FIELD(temp_r0_c, s16 *, 2); (*g_2) = 0;
    M2C_FIELD(temp_r0_c, s32 *, 0x28) = (s32) M2C_FIELD(M2C_FIELD(temp_r5, u8 **, 0), s32 *, 0x10);
    M2C_FIELD(temp_r0_c, s32 *, 0x30) = (s32) M2C_FIELD(M2C_FIELD(temp_r5, u8 **, 0), s32 *, 0x14);
    M2C_FIELD(temp_r0_c, s32 *, 0x34) = (s32) M2C_FIELD(M2C_FIELD(temp_r5, u8 **, 0), s32 *, 0x18);
    M2C_FIELD(temp_r0_c, s32 *, 0x38) = (s32) M2C_FIELD(M2C_FIELD(temp_r5, u8 **, 0), s32 *, 0x1C);
    M2C_FIELD(temp_r0_c, s32 *, 0x3C) = (s32) M2C_FIELD(M2C_FIELD(temp_r5, u8 **, 0), s32 *, 0x20);
    temp_r3 = M2C_FIELD(temp_r5, u8 *, 0x1E);
    if ((u32) temp_r3 >= 0x1EU) {
        M2C_FIELD(temp_r0_c, s32 *, 0x2C) = sub_DllBox_00000210(M2C_FIELD(M2C_FIELD(temp_r5, u8 **, 0), s32 *, 0xC), temp_r3 - 0x1E);
    } else {
        temp_r0_2 = M2C_FIELD(arg0, u8 **, 0x50);
        sub_DllBox_000132B4(temp_r0_2 + 0x400 + 0x104, M2C_FIELD(temp_r0_2, s32 *, 0x520), M2C_FIELD(temp_r5, s16 *, 0x20), temp_r3);
        var_r0 = sub_DllBox_00000218(0x10, M2C_FIELD(arg0, void **, 0));
        if (var_r0 != 0) {
            var_r0 = sub_DllBox_00000220(var_r0, M2C_FIELD(arg0, s32 *, 0), M2C_FIELD(temp_r7, s32 *, 0x520));
        }
        M2C_FIELD(temp_r0_c, s32 *, 0x2C) = var_r0;
    }
    M2C_FIELD(temp_r5, u8 **, 0x48) = temp_r0_c; }
}
