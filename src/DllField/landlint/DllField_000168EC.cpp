//@flags: fpreg
//! DllField:0x000168EC sub_DllField_000168EC
#include "types.h"
#include "DllField/Unk_DllField_Parts_00091E44.h"
#include "DllField/sub_DllField_00091E44.h"
#include "DllField/sub_DllField_0009203C.h"
#include "DllField/sub_DllField_00092130.h"

extern "C" void sub_DllField_000168EC(Unk_DllField_Parts_00091E44 *arg0, s8 arg1) {
    u32 temp_r0_4;
    u32 var_r4;
    u32 var_r4_2;
    u8 temp_r0_2;
    u8 temp_r0_3;
    u8 temp_r1;
    Unk_DllField_PartsState_00091E44 *temp_r0;
    temp_r0 = &arg0->m_1c;
    if (!(temp_r0->m_1 == arg1)) {
        temp_r0->m_2 = arg1;
    }
    temp_r0_2 = arg0->m_1c.m_3;
    u8 next;
    switch (temp_r0_2) {
    case 0:
        temp_r0_3 = arg0->m_1c.m_2;
        if (temp_r0_3 == 5) {
            return;
        }
        temp_r1 = arg0->m_1c.m_1;
        if (temp_r1 != 2 && temp_r0_3 == 2) {
            arg0->m_20 = temp_r0_3;
            arg0->m_24 = 7U;
            arg0->m_1c.m_3 = 1U;
        } else if ((u32) temp_r1 <= 2U && (u32) temp_r0_3 > 2U) {
            arg0->m_20 = temp_r0_3;
            arg0->m_24 = 0xAU;
            arg0->m_1c.m_3 = 1U;
        } else if ((u32) temp_r1 >= 2U && (u32) temp_r0_3 <= 1U) {
            arg0->m_20 = temp_r0_3;
            arg0->m_24 = 0xDU;
            arg0->m_1c.m_3 = 1U;
        } else {
            arg0->m_1c.m_1 = temp_r0_3;
        }
        return;
    case 1:
        for (var_r4 = 7; var_r4 <= 0xFU; var_r4++) {
            temp_r0_4 = arg0->m_24;
            if (temp_r0_4 <= var_r4 && var_r4 < temp_r0_4 + 3) {
                sub_DllField_00092130(arg0, var_r4, 1.0f);
            } else {
                sub_DllField_0009203C(arg0, var_r4, 1);
            }
        }
        next = 2;
        break;
    case 2:
        for (var_r4_2 = 0; var_r4_2 < 3U; var_r4_2++) {
            if (sub_DllField_00091E44(arg0, arg0->m_24 + var_r4_2) == 0) {
                return;
            }
        }
        next = arg0->m_20;
        arg0->m_1c.m_1 = next;
        next = 0;
        break;
    default:
        return;
    }
    arg0->m_1c.m_3 = next;
}
