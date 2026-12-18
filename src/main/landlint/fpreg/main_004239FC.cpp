//@flags: fpreg
//! 0x004239FC sub_main_004239FC
#include "types.h"
#include "proto/_ZN24Unk_main_vtable_005D6018dlEPv.h"
#include "proto/sub_main_00160F18.h"
#include "main/sub_main_00224F6C.h"
#include "main/Unk_sub_main_004239FC_temp_r0_0.h"
#include "main/Unk_sub_main_004239FC_temp_r0.h"
#include "main/Unk_sub_main_004239FC_temp_r1.h"
#include "main/Unk_sub_main_004239FC_temp_r0_4_0.h"
#include "main/Unk_sub_main_004239FC_temp_r0_4.h"
#include "main/Unk_sub_main_004239FC_temp_r0_3_0.h"
#include "main/Unk_sub_main_004239FC_temp_r0_3.h"
#include "main/Unk_sub_main_004239FC_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;








extern "C" void sub_main_004239FC(Unk_sub_main_004239FC_Arg0 *arg0) {
    s32 temp_r0_2;
    s32 temp_r0_2_c;
    s32 temp_r2;
    Unk_sub_main_004239FC_temp_r0_3 *temp_r0_3;
    Unk_sub_main_004239FC_temp_r0_4 *temp_r0_4;
    Unk_sub_main_004239FC_temp_r0 *temp_r0;
    Unk_sub_main_004239FC_temp_r0 *temp_r0_5;
    Unk_sub_main_004239FC_temp_r1 *temp_r1;
    Unk_sub_main_004239FC_temp_r1 *temp_r5;

    if (arg0->m_4 != 0) {
        temp_r0 = arg0->m_10;
        arg0->m_4 = 0U;
        arg0->m_5 = 0;
        arg0->m_24 = 0;
        arg0->m_28 = 0;
        arg0->m_2c = 0;
        arg0->m_30 = 0;
        if ((temp_r0 != 0) && (temp_r0->m_8 != 0)) {
            sub_main_00224F6C(temp_r0);
        }
        temp_r1 = arg0->m_18;
        if (temp_r1 != 0) {
            temp_r0_2 = temp_r1->m_4;
            temp_r0_2_c = temp_r0_2;
            temp_r2 = temp_r1->m_0;
            if ((temp_r2 == temp_r0_2_c) || (temp_r1->m_4 = (s32) (temp_r0_2_c - (temp_r0_2_c - temp_r2)), (arg0->m_18 != 0))) {
                temp_r5 = arg0->m_18;
                sub_main_00160F18(temp_r5->m_0);
                _ZN24Unk_main_vtable_005D6018dlEPv(temp_r5);
            }
            arg0->m_18 = 0;
        }
        temp_r0_3 = arg0->m_20;
        if (temp_r0_3 != 0) {
            temp_r0_3->m_0->m_4(temp_r0_3);
            arg0->m_20 = 0;
        }
        temp_r0_4 = arg0->m_1c;
        if (temp_r0_4 != 0) {
            temp_r0_4->m_0->m_4(temp_r0_4);
            arg0->m_1c = 0;
        }
        temp_r0_5 = arg0->m_10;
        if (temp_r0_5 != 0) {
            temp_r0_5->m_0->m_4(temp_r0_5);
            arg0->m_10 = 0;
        }
    }
}
