//@flags: fpreg
//! DllField:0x0000AD44 sub_DllField_0000AD44
#include "types.h"
#include "DllField/Land4614.h"
#include "DllField/Unk_DllField_struct_00008F54_A1.h"
#include "DllField/Unk_DllField_struct_0000A930_A1.h"
#include "DllField/sub_DllField_00000498.h"
#include "DllField/sub_DllField_00000508.h"
#include "DllField/sub_DllField_00000510.h"
#include "DllField/sub_DllField_00092BE0.h"

extern "C" s32 sub_DllField_0000AD44(Unk_DllField_struct_00008F54_A1 *arg0, Unk_DllField_struct_0000A930_A1 *arg1) {
    u32 var_r4;
    s32 var_r2;
    s32 temp_r0_2;
    s32 temp_r0_3;
    s32 temp_r4;
    s32 temp_r7;
    var_r4 = 0;
    for (;;) {
        if (arg0->m_38ae[var_r4] != 0) {
            var_r4 += 1;
            if (var_r4 >= 0xAU) {
                return 0;
            }
        } else {
            break;
        }
    }
    arg0->m_38ae[var_r4] = 1;
    arg1->m_38 = arg1->m_38 | 0x100000;
    arg1->m_2e = var_r4;
    if (arg0->m_8 != 0) {
        temp_r7 = data_DllField_000FD490[arg0->m_391c][var_r4];
        sub_DllField_00000498(arg0->m_8, arg0->m_28, temp_r7, 1);
        temp_r0_2 = arg1->m_38;
        if ((temp_r0_2 & 0x100) && (temp_r0_2 & 0x200)) {
            var_r2 = 1;
        } else {
            var_r2 = 0;
        }
        sub_DllField_00092BE0(arg0, temp_r7, var_r2);
        temp_r0_3 = arg1->m_38;
        if ((temp_r0_3 & 0x100) && (temp_r0_3 & 0x200)) {
            temp_r4 = var_r4 + (arg0->m_10 * 0xA) + 0x100 + 0x22;
            sub_DllField_00000508(arg0->m_8, arg0->m_28, temp_r4, 0);
            sub_DllField_00000510(arg0->m_8, arg0->m_28, temp_r4, 1, 1);
        }
    }
    return 1;
}
