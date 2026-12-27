//@flags: fpreg
//! 0x003F2848 sub_main_003F2848
#include "types.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;
/* Unknown field access, like `*(type_ptr) &expr->unk_offset` */
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))

extern "C" extern void sub_main_0019C558(u32 arg, void* sub);
extern "C" s32 sub_main_0019C570(s32 *, s32, u8 *, u8 *);
extern "C" s32 sub_main_0019C580(s32 *, s16, s16);
extern "C" s16 data_00586EA8[8];
extern "C" s16 data_00586EB8[8];


//! 0x003F2848 sub_main_003F2848
extern "C" void sub_main_003F2848(u8 *arg0, u32 arg1) {
    u32 arg1_c2 = arg1;
    u32 arg1_c = arg1_c2;
    u32 arg1_s = arg1_c;
    s32 sp0[14];
    s16 var_r5;
    s16 var_r6;
    s32 temp_r5;
    u8 *temp_r2;
    u8 *temp_r2_c;
    f32 vs0 = M2C_FIELD(arg0, f32 *, 0xC4);
    u8 *temp_r2_c2;
    f32 vs9 = M2C_FIELD(arg0, f32 *, 0xE4);
    f32 vs1 = M2C_FIELD(arg0, f32 *, 0xC8);
    f32 vs2 = M2C_FIELD(arg0, f32 *, 0xCC);
    f32 vs3 = M2C_FIELD(arg0, f32 *, 0xD0);
    f32 vs4 = M2C_FIELD(arg0, f32 *, 0xD4);
    f32 vs5 = M2C_FIELD(arg0, f32 *, 0xD8);
    f32 vs6 = M2C_FIELD(arg0, f32 *, 0xDC);
    f32 vs7 = M2C_FIELD(arg0, f32 *, 0xE0);
    f32 pa = M2C_FIELD(arg0, f32 *, 0xBC);
    f32 pb = M2C_FIELD(arg0, f32 *, 0xC0);
    M2C_FIELD(arg0, f32 *, 0x98) = vs0;
    M2C_FIELD(arg0, f32 *, 0x90) = pa;
    M2C_FIELD(arg0, f32 *, 0x94) = pb;
    f32 t148 = M2C_FIELD(arg0, f32 *, 0x148);
    M2C_FIELD(arg0, f32 *, 0xB8) = vs9;
    {
        f32 *at_4 = &M2C_FIELD(arg0, f32 *, 0x14C);
        *at_4 = t148;
    }
    { f32 *rt_1 = &M2C_FIELD(arg0, f32 *, 0x9c); rt_1[0] = vs1; rt_1[1] = vs2; rt_1[2] = vs3; rt_1[3] = vs4; rt_1[4] = vs5; rt_1[5] = vs6; rt_1[6] = vs7; }
    var_r6 = (arg1 < 8U) ? data_00586EA8[arg1] : 0;
    if (arg1 < 8U) {
        var_r5 = data_00586EB8[arg1_s];
    } else {
        var_r5 = 0;
    }
    temp_r2 = M2C_FIELD(arg0, u8 **, 0x8A0);
    temp_r2_c2 = temp_r2;
    temp_r2_c = temp_r2_c2;
    u8* a_22 = temp_r2_c;
    sub_main_0019C570(sp0, M2C_FIELD(a_22, s32 *, 0x7C), temp_r2_c, arg0 + 0xBC);
    temp_r5 = sub_main_0019C580(sp0, var_r6, var_r5);
    sub_main_0019C558((u32) sp0, arg0 + 0xBC);
    if (temp_r5 == 0) {
        M2C_FIELD(arg0, s32 *, 8) = (s32) (M2C_FIELD(arg0, s32 *, 8) | 0x04000000);
    }
}
