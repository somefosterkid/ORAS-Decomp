//@flags: fpregO2
//! DllSangoZukan:0x000184C8 sub_DllSangoZukan_000184C8
#include "types.h"
#include "DllSangoZukan/Unk_DllSangoZukan_struct_0000AC48.h"

extern "C" void sub_DllSangoZukan_00017FF0(Unk_DllSangoZukan_struct_0000AC48 *, f32);
extern "C" u8 sub_DllSangoZukan_000185C4(Unk_DllSangoZukan_struct_0000AC48 *, s32, s32, s32, f32 *);

extern "C" u8 sub_DllSangoZukan_000184C8(Unk_DllSangoZukan_struct_0000AC48 *arg0, s32 arg1, s32 arg2, s32 arg3, f32 *arg4, u32 *arg5) {
    f32 sp4;
    f32 *temp_r4 = arg4;
    f32 temp_s0;
    u32 *temp_r6 = arg5;
    u8 var_r0;

        var_r0 = arg0->m_30;
    if (var_r0 != 0) {
        sp4 = -1.0f;
        var_r0 = sub_DllSangoZukan_000185C4(arg0, arg1, arg2, arg3, &sp4);
        if (var_r0 != 0) {
            temp_s0 = (f32) arg0->m_20 * sp4;
            *temp_r4 = temp_s0;
            *temp_r6 = (u32) (temp_s0 + 0.0001f);
            sub_DllSangoZukan_00017FF0(arg0, *temp_r4);
            var_r0 = 1;
        }
    }
    return var_r0;
}
