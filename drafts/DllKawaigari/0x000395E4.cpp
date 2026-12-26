//@flags: fpreg
//! DllKawaigari:0x000395E4 sub_DllKawaigari_000395E4
#include "types.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;
typedef double f64;

/* Unknown field access, like `*(type_ptr) &expr->unk_offset` */
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))

extern "C" s32 sub_DllKawaigari_000003D8(u8 *);
extern "C" s32 sub_DllKawaigari_000003E0(void* mutex);
extern "C" s32 sub_DllKawaigari_00000400(u32, u32);
extern "C" s32 sub_DllKawaigari_00000598(u8 *);
extern "C" u32 sub_DllKawaigari_000005A0(s32 *, int);

static __forceinline void Step1(s32 &sp0, u32 temp_r1, u32 var_r0, s32 *p1) {
    if (*p1 != 0) {
        var_r0 = 0xE0A0183B;
    } else {
        var_r0 = sub_DllKawaigari_000005A0(&sp0, 1);
        temp_r1 = var_r0 >> 0x1F;
        if (temp_r1 == 0) {
            var_r0 = 0;
            *p1 = sp0;
        }
    }
    temp_r1 = var_r0 >> 0x1F;
    if (temp_r1 != 0) {
        sub_DllKawaigari_00000400(var_r0, temp_r1);
    }
}
extern "C" u8 *sub_DllKawaigari_000395E4(u8 *arg0) {
    u8 *arg0_c = arg0;
    u8 *arg0_c_s = arg0_c;
    s32 sp0;
    u32 temp_r1;
    u32 temp_r1_2;
    u32 var_r0;
    u32 var_r0_2;
    u8 *temp_r0;
    u8 *temp_r0_2;
    u8 *temp_r0_3;
    u8 *temp_r5;
    u8 *temp_r5_2;
    u8 *temp_r5_3;
    s32 *p1;
    s32 *p2;
    M2C_FIELD(arg0_c, s32 *, 8) = 0;
    M2C_FIELD(arg0_c, s32 *, 0xC) = 0;
    {
        s32 *at = &M2C_FIELD(arg0_c, s32 *, 0x10);
        *at = 0;
    }
    temp_r5 = arg0_c + 0x2C;
    M2C_FIELD(arg0_c_s, s32 *, 0x28) = 0;
    temp_r0 = arg0_c_s + 0x30;
    M2C_FIELD(temp_r0, s32 *, 0) = 0;
    M2C_FIELD(temp_r0, s32 *, 4) = 0;
    M2C_FIELD(temp_r0, s32 *, 8) = -1;
    sub_DllKawaigari_00000598(temp_r0);
    sub_DllKawaigari_000003D8(temp_r5 + 4);
    sub_DllKawaigari_000003E0(temp_r5 + 4);
    temp_r5_2 = arg0_c_s + 0x3C;
    temp_r0_2 = arg0_c_s + 0x40;
    M2C_FIELD(temp_r0_2, s32 *, 0) = 0;
    M2C_FIELD(temp_r0_2, s32 *, 4) = 0;
    M2C_FIELD(temp_r0_2, s32 *, 8) = -1;
    sub_DllKawaigari_00000598(temp_r0_2);
    sub_DllKawaigari_000003D8(temp_r5_2 + 4);
    sub_DllKawaigari_000003E0(temp_r5_2 + 4);
    temp_r5_3 = arg0_c_s + 0x4C;
    temp_r0_3 = arg0_c_s + 0x50;
    M2C_FIELD(temp_r0_3, s32 *, 0) = 0;
    M2C_FIELD(temp_r0_3, s32 *, 4) = 0;
    M2C_FIELD(temp_r0_3, s32 *, 8) = -1;
    sub_DllKawaigari_00000598(temp_r0_3);
    u8 * temp_r5_3_in = temp_r5_3;
    sub_DllKawaigari_000003D8(temp_r5_3_in + 4);
    M2C_FIELD(temp_r5_3_in, s32 *, 0) = 0;
    sub_DllKawaigari_000003E0(temp_r5_3_in + 4);
    M2C_FIELD(arg0_c_s, s32 *, 0x14) = 0;
    M2C_FIELD(arg0_c_s, s32 *, 0x18) = 0;
    M2C_FIELD(arg0_c_s, s32 *, 0x1C) = 0;
    M2C_FIELD(arg0_c_s, s32 *, 0x20) = 0;
    M2C_FIELD(arg0_c_s, s32 *, 0x24) = 0;
    sp0 = 0;
    p1 = &M2C_FIELD(arg0_c_s, s32 *, 0xC);
    Step1(sp0, temp_r1, var_r0, p1);
    sp0 = 0;
    p2 = &M2C_FIELD(arg0_c_s, s32 *, 0x10);
    const int &k1 = 1;
    if (*p2 != 0) {
        var_r0_2 = 0xE0A0183B;
    } else {
        var_r0_2 = sub_DllKawaigari_000005A0(&sp0, k1);
        temp_r1_2 = var_r0_2 >> 0x1F;
        if (temp_r1_2 == 0) {
            var_r0_2 = 0;
            *p2 = sp0;
        }
    }
    temp_r1_2 = var_r0_2 >> 0x1F;
    if (temp_r1_2 != 0) {
        sub_DllKawaigari_00000400(var_r0_2, temp_r1_2);
    }
    return arg0_c_s;
}
