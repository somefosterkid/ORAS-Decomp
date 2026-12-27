//@flags: fpregO2
//! DllField:0x0000CDAC sub_DllField_0000CDAC
#include "types.h"
#include "MathTypes.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;
#include "DllField/Unk_DllField_this_0000C970.h"

/* Unknown field access, like `*(type_ptr) &expr->unk_offset` */
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))

extern "C" s32 sub_DllField_00000490(...);
extern "C" void sub_DllField_00000498(u32 a, u32 b, s32 c, u32 d);

extern s32 data_DllField_000FD2B0[][10];
extern s32 data_DllField_000FD328[][10];

//! DllField:0x0000CDAC sub_DllField_0000CDAC
extern "C" s32 sub_DllField_0000CDAC(Unk_DllField_this_0000C970 *self, u8 *arg1, s32 arg2, s32 arg3, f32 arg_s0, f32 arg_s1) {
    u8* arg1_c94 = arg1;
    u8*arg1_c ;
    arg1_c = arg1_c94;
    f32 temp_s16;
    Vec3 sp0;
    f32 temp_s17;
    s32 temp_r0;
    s32 temp_r0_2;
    s32 var_r0;
    u16 temp_r7;
    u16 temp_r7_2;
    u32 var_r3;
    u32 var_r3_2;
    sp0.z = 0.0f;
    temp_r0 = M2C_FIELD(arg1, s32 *, 0x38);
    f32 arg_s0_in = arg_s0;
    f32 arg_s1_in = arg_s1;
    f32 k = 15.0f;
    temp_s16 = arg_s0_in + k;
    temp_s17 = arg_s1_in - 7.0f;
    if (temp_r0 & 0x01000000) {
        temp_r7 = M2C_FIELD(arg1, u16 *, 0x2A);
        if ((!(temp_r0 & 0x02000000) || ((u32) (self->m_3918 & 0x1F) >= 0xFU)) && (arg2 == 0)) {
            var_r3 = 1;
        } else {
            var_r3 = 0;
        }
        sub_DllField_00000498(self->m_8, self->m_28, data_DllField_000FD2B0[self->m_391C][temp_r7], var_r3);
        sp0.x = temp_s16;
        sp0.y = temp_s17;
        sub_DllField_00000490(self->m_8, self->m_28, data_DllField_000FD2B0[self->m_391C][temp_r7], &sp0.x);
    }
    temp_r0_2 = M2C_FIELD(arg1_c, s32 *, 0x38);
    if (temp_r0_2 & 0x02000000) {
        temp_r7_2 = M2C_FIELD(arg1_c, u16 *, 0x28);
        if ((!(temp_r0_2 & 0x01000000) || ((u32) (self->m_3918 & 0x1F) < 0xFU)) && (arg2 == 0)) {
            var_r3_2 = 1;
        } else {
            var_r3_2 = 0;
        }
        sub_DllField_00000498(self->m_8, self->m_28, data_DllField_000FD328[self->m_391C][temp_r7_2], var_r3_2);
        sp0.x = temp_s16;
        sp0.y = temp_s17;
        sub_DllField_00000490(self->m_8, self->m_28, data_DllField_000FD328[self->m_391C][temp_r7_2], &sp0.x);
    }
    var_r0 = M2C_FIELD(arg1_c, s32 *, 0x38);
    if (var_r0 & 0x10000000) {
        f32 h0 = 10.0f;
        sp0.x = arg_s0_in + 3.0f;
        sp0.y = arg_s1_in - h0;
        var_r0 = sub_DllField_00000490(self->m_8, self->m_28, (s32) M2C_FIELD(arg1_c, u16 *, 0x2C), &sp0.x);
    }
    return var_r0;
}
