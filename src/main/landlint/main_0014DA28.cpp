//! 0x0014DA28 sub_main_0014DA28
#include "types.h"
#include "main/Unk_sub_main_0014DA28_temp_r0_2.h"
#include "main/Unk_sub_main_0014DA28_temp_r0.h"
#include "main/Unk_sub_main_0014DA28_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


extern "C" s32 sub_main_00168294(...);

extern "C" void sub_main_0014DA28(Unk_sub_main_0014DA28_Arg0 *arg0, s32 arg1) {
    Unk_sub_main_0014DA28_temp_r0 *temp_r0;
    Unk_sub_main_0014DA28_temp_r0_2 *temp_r0_2;

    temp_r0 = arg0->m_4c;
    if (temp_r0 != 0) {
        temp_r0_2 = temp_r0->m_10;
        if (temp_r0_2 != 0) {
            sub_main_00168294(temp_r0_2->m_14, 0, 0, arg1);
        }
    }
}
