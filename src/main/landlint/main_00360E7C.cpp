//@flags: fpreg
//! 0x00360E7C sub_main_00360E7C
#include "types.h"
#include "main/Unk_sub_main_00360E7C_temp_r0_4_0.h"
#include "main/Unk_sub_main_00360E7C_temp_r0_4.h"
#include "main/Unk_sub_main_00360E7C_temp_r0_3_0.h"
#include "main/Unk_sub_main_00360E7C_temp_r0_3.h"
#include "main/Unk_sub_main_00360E7C_temp_r0_2_0.h"
#include "main/Unk_sub_main_00360E7C_temp_r0_2.h"
#include "main/Unk_sub_main_00360E7C_temp_r0_0.h"
#include "main/Unk_sub_main_00360E7C_temp_r0.h"
#include "main/Unk_sub_main_00360E7C_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


extern "C" s32 _ZdlPv(...);
extern "C" s32 sub_main_003622A0(...);
extern "C" s32 sub_main_00371E20(...);



extern "C" void sub_main_00360E7C(Unk_sub_main_00360E7C_Arg0 *arg0) {
    Unk_sub_main_00360E7C_temp_r0_3 *temp_r0_3;
    Unk_sub_main_00360E7C_temp_r0_4 *temp_r0_4;
    Unk_sub_main_00360E7C_temp_r0 *temp_r0;
    Unk_sub_main_00360E7C_temp_r0_2 *temp_r0_2;
    Unk_sub_main_00360E7C_temp_r0 *temp_r5;

    if (arg0->m_10 != 0) {
        sub_main_003622A0();
        temp_r5 = arg0->m_10;
        if (temp_r5->m_14 != 0) {
            sub_main_00371E20();
            _ZdlPv();
            temp_r5->m_14 = 0;
        }
        if (temp_r5->m_18 != 0) {
            sub_main_00371E20();
            _ZdlPv();
            temp_r5->m_18 = 0;
        }
        arg0->m_c->m_4 = 0;
        arg0->m_c->m_8 = 0;
        arg0->m_c->m_c = 0;
        arg0->m_c->m_10 = 0;
        temp_r0 = arg0->m_10;
        if (temp_r0 != 0) {
            temp_r0->m_0->m_4(temp_r0);
            arg0->m_10 = 0;
        }
        temp_r0_2 = arg0->m_c;
        if (temp_r0_2 != 0) {
            temp_r0_2->m_0->m_4(temp_r0_2);
            arg0->m_c = 0;
        }
        temp_r0_3 = arg0->m_8;
        if (temp_r0_3 != 0) {
            temp_r0_3->m_0->m_4(temp_r0_3);
            arg0->m_8 = 0;
        }
        temp_r0_4 = arg0->m_4;
        if (temp_r0_4 != 0) {
            temp_r0_4->m_0->m_4(temp_r0_4);
            arg0->m_4 = 0;
        }
    }
}
