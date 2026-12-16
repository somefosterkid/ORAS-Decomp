//! DllContest:0x0000DE34 sub_DllContest_0000DE34
#include "types.h"
#include "DllContest/Unk_sub_DllContest_0000DE34_temp_r0_0.h"
#include "DllContest/Unk_sub_DllContest_0000DE34_temp_r0.h"
#include "DllContest/Unk_sub_DllContest_0000DE34_temp_r0_3_0.h"
#include "DllContest/Unk_sub_DllContest_0000DE34_temp_r0_3.h"
#include "DllContest/Unk_sub_DllContest_0000DE34_temp_r0_4_0.h"
#include "DllContest/Unk_sub_DllContest_0000DE34_temp_r0_4.h"
#include "DllContest/Unk_sub_DllContest_0000DE34_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


extern "C" s32 _ZdlPv(...);

extern "C" void sub_DllContest_0000DE34(Unk_sub_DllContest_0000DE34_Arg0 *arg0) {
    Unk_sub_DllContest_0000DE34_temp_r0 *temp_r0;
    Unk_sub_DllContest_0000DE34_temp_r0 *temp_r0_2;
    Unk_sub_DllContest_0000DE34_temp_r0_3 *temp_r0_3;
    Unk_sub_DllContest_0000DE34_temp_r0_4 *temp_r0_4;

    temp_r0 = arg0->m_c;
    if (temp_r0 != 0) {
        temp_r0->m_0->m_c(temp_r0);
        temp_r0_2 = arg0->m_c;
        if (temp_r0_2 != 0) {
            temp_r0_2->m_0->m_4(temp_r0_2);
            arg0->m_c = 0;
        }
    }
    if (arg0->m_24 != 0) {
        _ZdlPv();
        arg0->m_24 = 0;
    }
    if (arg0->m_28 != 0) {
        _ZdlPv();
        arg0->m_28 = 0;
    }
    if (arg0->m_2c != 0) {
        _ZdlPv();
        arg0->m_2c = 0;
    }
    temp_r0_3 = arg0->m_44;
    if (temp_r0_3 != 0) {
        temp_r0_3->m_0->m_4(temp_r0_3);
        arg0->m_44 = 0;
    }
    temp_r0_4 = arg0->m_48;
    if (temp_r0_4 != 0) {
        temp_r0_4->m_0->m_4(temp_r0_4);
        arg0->m_48 = 0;
    }
}
