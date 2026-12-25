//! 0x0018BB28 sub_main_0018BB28
// fuzzy twin of 0x002A3880 sub_main_002A3880 (tools/g6/fuzzytwin.py, similarity 0.896)
#include "types.h"
#include "proto/sub_main_0018B760.h"
#include "proto/sub_main_0018B374.h"
#include "main/Unk_sub_main_002A3880_temp_r1.h"
#include "main/Unk_sub_main_002A3880_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;




extern "C" void sub_main_0018BB28(Unk_sub_main_002A3880_Arg0 *arg0, s8 arg1) {
    s32 temp_r0;
    s32 temp_r0_2;
    u8 var_r0;
    Unk_sub_main_002A3880_temp_r1 *temp_r1;
    Unk_sub_main_002A3880_temp_r1 *temp_r1_2;

    arg0->m_4 = arg1;
    if (arg1 != 0) {
        temp_r1 = arg0->m_c;
        temp_r0 = temp_r1->m_b0;
        if (temp_r0 != 0) {
            arg0->m_5 = sub_main_0018B374(temp_r0 + 0xA4, temp_r1, 1, 0);
        }
    } else if (arg0->m_5 != 0) {
        temp_r1_2 = arg0->m_c;
        temp_r0_2 = temp_r1_2->m_b0;
        if (temp_r0_2 != 0) {
            if (sub_main_0018B760(temp_r0_2 + 0xA4, temp_r1_2->m_4, 1) == 0) {
                var_r0 = 1;
            } else {
                var_r0 = 0;
            }
            arg0->m_5 = var_r0;
        }
    }
}