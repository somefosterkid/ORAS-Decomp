//@flags: fpreg
//! DllField:0x00009BF4 sub_DllField_00009BF4
#include "types.h"
#include "DllField/Unk_DllField_struct_000099D8.h"
#include "proto/sub_DllField_00000228.h"
#include "DllField/sub_DllField_00000498.h"
#include "DllField/sub_DllField_00092EA8.h"
static __forceinline void Clamp(u16 &v, s32 lo, s32 hi)
{
    if (v > hi) {
        v = hi;
    } else if (v < lo) {
        v = lo;
    }
}
extern "C" s8 sub_DllField_00009BF4(Unk_DllField_struct_000099D8 *arg0) {
        s32 var_r2;
    void *temp_r0_3;
    void *temp_r0_6;
    u16 temp_r0_5;
    u8 temp_r0_2;
    if ((arg0->m_1e != 0) && (arg0->m_1f == 0)) {
        if ((u32) arg0->m_1a < 0xAU) {
            temp_r0_2 = arg0->m_1a + 1;
            arg0->m_1a = temp_r0_2;
            if (temp_r0_2 == 0xA) {
                temp_r0_3 = sub_DllField_00000228(arg0->m_08);
                if (arg0->m_20 != 0) {
                    var_r2 = 0x3B1;
                } else {
                    var_r2 = 0x3A0;
                }
                sub_DllField_00000498(temp_r0_3, arg0->m_10, var_r2, 1);
            }
            return 1;
        }
        if (arg0->m_1d != 0) {
            if ((u32) arg0->m_18 > 0xAU) {
                temp_r0_5 = arg0->m_18 - 0x14;
                arg0->m_18 = temp_r0_5;
                if (temp_r0_5 == 0) {
                    temp_r0_6 = sub_DllField_00000228(arg0->m_08);
                    sub_DllField_00000498(temp_r0_6, arg0->m_10, 0x3A0, 0);
                    sub_DllField_00000498(temp_r0_6, arg0->m_10, 0x3B1, 0);
                }
            } else {
                if (arg0->m_1c != 0) {
                    arg0->m_1c = (arg0->m_1c - 1);
                } else {
                    sub_DllField_00092EA8(arg0);
                }
            }
        } else if ((u32) arg0->m_18 < 0x64U) {
            arg0->m_18 = arg0->m_18 + 0xA;
        } else {
            if (arg0->m_1b != 0) {
                arg0->m_1b = (arg0->m_1b - 1);
            } else {
                arg0->m_1d = 1U;
            }
        }
        Clamp(arg0->m_18, 0, 0x64);
        /* Duplicate return node #19. Try simplifying control flow for better match */
        return (s8) arg0->m_1e;
    }
    return (s8) arg0->m_1e;
}
