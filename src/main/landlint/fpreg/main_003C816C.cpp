//@flags: fpreg
//! 0x003C816C sub_main_003C816C
#include "types.h"
#include "main/Unk_main_struct_003C816C_A2.h"
#include "main/Unk_main_struct_003C816C_A3.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;

/* Unknown field access, like `*(type_ptr) &expr->unk_offset` */
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))

extern "C" s32 sub_main_0044C840(s32, int, float);
extern "C" s32 sub_main_0044DF98(s32, int, int, float);
extern "C" s32 sub_main_0044EE60(s32, int, float);

extern "C" void sub_main_003C816C(s32 arg0, s32 arg1, Unk_main_struct_003C816C_A2 *arg2, Unk_main_struct_003C816C_A3 *arg3, f32 arg_s0) {
    f32 dx;
    f32 dz;
    f32 var_s0;
    f32 var_s1;
    f32 var_s2;

    dx = arg2->m_0 - arg3->m_0;
    dz = arg2->m_8 - arg3->m_8;
    var_s0 = 0.0f;
    var_s1 = 0.0f;
    if (dx != 0.0f) {
        var_s0 = dx * 0.0069444445f;
    }
    if (dz != 0.0f) {
        var_s1 = dz * 0.0069444445f;
    }
    if (var_s0 > 1.0f) {
        var_s0 = 1.0f;
    }
    if (var_s1 > 1.0f) {
        var_s1 = 1.0f;
    }
    if (var_s0 < -1.0f) {
        var_s0 = -1.0f;
    }
    if (var_s1 < -1.0f) {
        var_s1 = -1.0f;
    }
    f32 inv1 = 1.0f - var_s1;
    var_s2 = arg_s0 - 72.0f;
    if (var_s2 != 0.0f) {
        var_s2 *= 0.0037037036f;
    }
    if (!(var_s2 >= 0.0f)) {
        var_s2 = 0.0f;
    } else if (var_s2 > 1.0f) {
        var_s2 = 1.0f;
    }
    f32 inv2 = 1.0f - var_s2;
    sub_main_0044C840(arg1, -1, var_s0);
    sub_main_0044EE60(arg1, -1, inv1);
    sub_main_0044DF98(arg1, 0, -1, inv2);
}
