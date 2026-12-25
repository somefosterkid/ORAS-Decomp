//@flags: fpregO2
//! DllField:0x0000B2F0 sub_DllField_0000B2F0
#include "types.h"
#include "DllField/Land4614.h"
#include "DllField/Unk_DllField_struct_00008F54_A1.h"
#include "DllField/Unk_DllField_struct_0000A930_A1.h"
#include "DllField/sub_DllField_00000498.h"
#include "DllField/sub_DllField_00000508.h"
#include "DllField/sub_DllField_00000510.h"
#include "DllField/sub_DllField_00092BE0.h"

extern "C" s32 sub_DllField_0000B2F0(Unk_DllField_struct_00008F54_A1 *arg0, Unk_DllField_struct_0000A930_A1 *arg1) {
    s32 var_r2;
    s32 temp_r0_2;
    s32 temp_r4;
    s32 temp_r7;
    u16 temp_r0;
    u32 var_r4;
    var_r4 = 0;
    for (;;) {
        if (arg0->m_38e0[var_r4] == 0) {
            break;
        }
        var_r4 += 1;
        if (var_r4 >= 0xAU) {
            return 0;
        }
    }
    arg0->m_38e0[var_r4] = 1;
    temp_r0 = (u16) var_r4;
    arg1->m_38 = arg1->m_38 | 0x04000000;
    arg1->m_36 = temp_r0;
    if ((arg0->m_8 != 0) && ((u32) temp_r0 < 0xAU)) {
        temp_r7 = data_DllField_000FD5F8[arg0->m_391c][temp_r0];
        sub_DllField_00000498(arg0->m_8, arg0->m_28, temp_r7, 1);
        temp_r0_2 = arg1->m_38;
        if ((temp_r0_2 & 0x800) && (temp_r0_2 & 0x1000)) {
            var_r2 = 1;
        } else {
            var_r2 = 0;
        }
        sub_DllField_00092BE0(arg0, temp_r7, var_r2);
        if (arg1->m_38 & 0x20000) {
            temp_r4 = var_r4 + (arg0->m_10 * 0xA) + 0x1B8;
            sub_DllField_00000508(arg0->m_8, arg0->m_28, temp_r4, 0);
            sub_DllField_00000510(arg0->m_8, arg0->m_28, temp_r4, 1, 1);
        }
    }
    return 1;
}
