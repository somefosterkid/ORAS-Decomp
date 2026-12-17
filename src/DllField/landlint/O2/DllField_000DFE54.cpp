//@flags: O2
//! DllField:0x000DFE54 sub_DllField_000DFE54
#include "types.h"
#include "proto/sub_DllField_00000330.h"
#include "proto/sub_DllField_00000BD0.h"
#include "DllField/sub_DllField_00000D88.h"
#include "DllField/sub_DllField_000013C8.h"
#include "DllField/sub_DllField_00001AA0.h"
#include "DllField/sub_DllField_00002238.h"
#include "DllField/sub_DllField_00005B68.h"
#include "DllField/Unk_sub_DllField_000DFE54_temp_r5_8B4_4.h"
#include "DllField/Unk_sub_DllField_000DFE54_temp_r5_8B4.h"
#include "DllField/Unk_sub_DllField_000DFE54_temp_r5.h"
#include "DllField/Unk_sub_DllField_000DFE54_arg1_sC.h"
#include "DllField/Unk_sub_DllField_000DFE54_Arg1.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;









extern "C" s32 sub_DllField_00090648(s32 a0, s32 a1, void *a2);








extern "C" void sub_DllField_000DFE54(s32 arg0, Unk_sub_DllField_000DFE54_Arg1 *arg1) {
    s32 temp_r0;
    s32 temp_r6;
    s32 temp_r6_2;
    s32 temp_r6_2_c;
    Unk_sub_DllField_000DFE54_temp_r5 *temp_r5;
    Unk_sub_DllField_000DFE54_temp_r5 *temp_r7;

    temp_r5 = arg1->m_0;
    sub_DllField_00000BD0(temp_r5);
    if ((sub_DllField_00005B68(temp_r5) != 0) && (temp_r6 = (temp_r5->m_8b4->m_4->m_0 + 78144), (sub_DllField_00000D88(temp_r6, (u16) (sub_DllField_000013C8(temp_r5) + 0x400 + 0x2CC)) == 0))) {
        temp_r7 = arg1->m_0;
        Unk_sub_DllField_000DFE54_arg1_sC *arg1_sC = &arg1->m_c;
        sub_DllField_00000BD0(temp_r7);
        arg1_sC->m_0 = 0xFFFF;
        sub_DllField_00001AA0(temp_r7, 4);
        sub_DllField_00001AA0(temp_r7, 0x01000000);
        if ((temp_r6_2 = temp_r7->m_8b4->m_36c0) != 0) {
            temp_r0 = sub_DllField_00002238(temp_r7);
temp_r6_2_c = temp_r6_2;
            switch (temp_r0) {                      /* irregular */
            case 1:
                arg1_sC->m_0 = sub_DllField_00090648(temp_r6_2_c, 0x19, arg1->m_0);
                break;
            case 0:
                arg1_sC->m_0 = sub_DllField_00090648(temp_r6_2_c, 9, arg1->m_0);
                return;
            }
        } else {
            sub_DllField_00000330(0, 0, 0);
        }
    }
}
