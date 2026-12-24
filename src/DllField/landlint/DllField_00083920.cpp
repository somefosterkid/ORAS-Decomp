//! DllField:0x00083920 sub_DllField_00083920
#include "types.h"
#include "DllField/Unk_DllField_struct_00066798.h"
#include "DllField/Unk_DllField_struct_00066798_0.h"

extern "C" s32 sub_DllField_00001E90(u8 *, f32);
extern "C" f32 sub_DllField_00084514(u8 *, u16, s32);

extern "C" u8 sub_DllField_00083920(Unk_DllField_struct_00066798 *arg0, s32 arg1, s32 arg2, s8 arg3, f32 arg_s0) {
    f32 var_s16;
    u16 temp_r1;
    u8 var_r0;
    var_s16 = arg_s0;
    var_r0 = arg0->m_1d8;
    if (var_r0 == 0) {
    } else {
        temp_r1 = arg0->m_4a;
        arg0->m_1d9 = arg3;
        if (temp_r1 == arg1) {
            if (arg2 == 0) {
                return 0U;
            }
        }
        arg0->m_250 = 1;
        if (var_s16 < 0.0f) {
            var_s16 = sub_DllField_00084514(&arg0->m_1b4, temp_r1, arg1);
        }
        if (arg0->m_0->m_18((u8 *)arg0, arg1) == 0) {
            arg0->m_0->m_18((u8 *)arg0, 2);
        }
        arg0->m_128 = var_s16;
        sub_DllField_00001E90((u8 *)arg0, 0.0f);
        var_r0 = 1;
        arg0->m_29c = 1;
    }
    return var_r0;
}
