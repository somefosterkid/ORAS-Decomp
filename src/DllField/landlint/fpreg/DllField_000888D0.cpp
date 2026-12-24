//@flags: fpreg
//! DllField:0x000888D0 sub_DllField_000888D0
#include "types.h"
#include "DllField/sub_DllField_00004510.h"
#include "DllField/sub_DllField_00004518.h"
#include "DllField/sub_DllField_00004520.h"
#include "DllField/sub_DllField_00004528.h"
#include "DllField/sub_DllField_00004530.h"
#include "DllField/sub_DllField_00004538.h"
#include "DllField/sub_DllField_00004540.h"
#include "DllField/sub_DllField_00004548.h"
#include "DllField/sub_DllField_00004550.h"
#include "DllField/sub_DllField_00004558.h"
#include "DllField/sub_DllField_00004560.h"
#include "DllField/sub_DllField_00004568.h"
#include "DllField/Unk_DllField_struct_0002BCA8.h"
#include "DllField/Unk_DllField_struct_0002BCA8_A1.h"
#include "DllField/Unk_DllField_struct_0002BCA8_A1_0.h"
#include "MathTypes.h"

extern "C" void sub_DllField_000888D0(Unk_DllField_struct_0002BCA8 *arg0, Unk_DllField_struct_0002BCA8_A1 *arg1, s32 arg2) {
    Vec4 sp8;
    s32 temp_r0;
    s32 temp_r7_c2;
    s32 temp_r7_2;
    s32 var_r6;
    s32 var_r6_2;
    u8 var_r0;
    sp8.x = 0.0f;
    sp8.y = 0.0f;
    sp8.z = 0.0f;
    sp8.w = 1.0f;
    temp_r0 = arg0->m_0 & 8;
    if (arg2 != 0) {
        if (temp_r0 == 0) {
            var_r6 = 0;
            while ((s32) arg0->m_2 > var_r6) {
                temp_r7_c2 = ((s32) (arg1->m_0->m_9c((u8 **)arg1, arg0->m_4[var_r6])));
                if (arg0->m_e[var_r6] == 0) {
                    sub_DllField_00004510(arg1, temp_r7_c2, 1);
                    sub_DllField_00004518(arg1, temp_r7_c2, 0);
                    sub_DllField_00004520(arg1, temp_r7_c2, 1);
                    sub_DllField_00004528(arg1, temp_r7_c2, 0);
                    sub_DllField_00004530(arg1, temp_r7_c2, 0);
                    sub_DllField_00004538(arg1, temp_r7_c2, 0);
                }
                sub_DllField_00004540(arg1, temp_r7_c2, 5, 0);
                sub_DllField_00004548(arg1, temp_r7_c2, 5, 0, 0);
                sub_DllField_00004548(arg1, temp_r7_c2, 5, 1, 0);
                sub_DllField_00004550(arg1, temp_r7_c2, 5, 0, 0xF);
                sub_DllField_00004550(arg1, temp_r7_c2, 5, 1, 0xF);
                sub_DllField_00004558(arg1, temp_r7_c2, 5, 0);
                arg1->m_0->m_54((u8 **)arg1, temp_r7_c2, 5, &sp8.x);
                sp8.w = 0.0f;
                arg1->m_0->m_50((u8 **)arg1, temp_r7_c2, 5, &sp8.x);
                var_r6 += 1;
            }
            var_r0 = arg0->m_0 | 8;
            arg0->m_0 = var_r0;
            return;
        }
    } else if (temp_r0 != 0) {
        var_r6_2 = 0;
        while ((s32) arg0->m_2 > var_r6_2) {
            temp_r7_2 = arg1->m_0->m_9c((u8 **)arg1, arg0->m_4[var_r6_2]);
            if (arg0->m_e[var_r6_2] == 0) {
                sub_DllField_00004538(arg1, temp_r7_2, 1);
                sub_DllField_00004560(arg1, temp_r7_2, 0);
                sub_DllField_00004510(arg1, temp_r7_2, 6);
                sub_DllField_00004518(arg1, temp_r7_2, 7);
                sub_DllField_00004568(arg1, temp_r7_2, 0);
                sub_DllField_00004520(arg1, temp_r7_2, 6);
                sub_DllField_00004528(arg1, temp_r7_2, 7);
                sub_DllField_00004530(arg1, temp_r7_2, 1);
            }
            sub_DllField_00004540(arg1, temp_r7_2, 5, 1);
            {
                sub_DllField_00004548(arg1, temp_r7_2, 5, 0, 0);
            }
            sub_DllField_00004548(arg1, temp_r7_2, 5, 1, 0);
            sub_DllField_00004550(arg1, temp_r7_2, 5, 0, 0xE);
            sub_DllField_00004550(arg1, temp_r7_2, 5, 1, 0xF);
            sub_DllField_00004558(arg1, temp_r7_2, 5, 5);
            arg1->m_0->m_54((u8 **)arg1, temp_r7_2, 5, &sp8.x);
            sp8.w = 0.0f;
            arg1->m_0->m_50((u8 **)arg1, temp_r7_2, 5, &sp8.x);
            var_r6_2 += 1;
        }
        var_r0 = arg0->m_0 & ~8;
        arg0->m_0 = var_r0;
    }
}
