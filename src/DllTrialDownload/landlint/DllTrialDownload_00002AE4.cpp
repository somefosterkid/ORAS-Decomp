//! DllTrialDownload:0x00002AE4 sub_DllTrialDownload_00002AE4
#include "types.h"
#include "proto/sub_DllTrialDownload_00000368.h"
#include "proto/sub_DllTrialDownload_00000210.h"
#include "proto/sub_DllTrialDownload_00000218.h"
#include "proto/sub_DllTrialDownload_00000358.h"
#include "DllTrialDownload/Unk_sub_DllTrialDownload_00002AE4_temp_r0_2_0.h"
#include "DllTrialDownload/Unk_sub_DllTrialDownload_00002AE4_temp_r0_2.h"
#include "DllTrialDownload/Unk_sub_DllTrialDownload_00002AE4_temp_r0_0.h"
#include "DllTrialDownload/Unk_sub_DllTrialDownload_00002AE4_temp_r0.h"
#include "DllTrialDownload/Unk_sub_DllTrialDownload_00002AE4_Arg0_48.h"
#include "DllTrialDownload/Unk_sub_DllTrialDownload_00002AE4_temp_r0_3_0.h"
#include "DllTrialDownload/Unk_sub_DllTrialDownload_00002AE4_temp_r0_3.h"
#include "DllTrialDownload/Unk_sub_DllTrialDownload_00002AE4_temp_r0_4_0.h"
#include "DllTrialDownload/Unk_sub_DllTrialDownload_00002AE4_temp_r0_4.h"
#include "DllTrialDownload/Unk_sub_DllTrialDownload_00002AE4_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


extern "C" s32 sub_DllTrialDownload_00000220(...);
extern "C" s32 sub_DllTrialDownload_00000360(...);






extern "C" s32 sub_DllTrialDownload_00002AE4(Unk_sub_DllTrialDownload_00002AE4_Arg0 *arg0) {
    Unk_sub_DllTrialDownload_00002AE4_temp_r0 *temp_r0;
    Unk_sub_DllTrialDownload_00002AE4_temp_r0_2 *temp_r0_2;
    Unk_sub_DllTrialDownload_00002AE4_temp_r0_3 *temp_r0_3;
    Unk_sub_DllTrialDownload_00002AE4_temp_r0_4 *temp_r0_4;

    temp_r0 = arg0->m_44;
    if (temp_r0 != 0) {
        temp_r0->m_0->m_18(temp_r0);
        arg0->m_44 = 0;
    }
    temp_r0_2 = arg0->m_40;
    if (temp_r0_2 != 0) {
        temp_r0_2->m_0->m_18(temp_r0_2);
        arg0->m_40 = 0;
    }
    temp_r0_3 = arg0->m_b4;
    if (temp_r0_3 != 0) {
        temp_r0_3->m_0->m_4(temp_r0_3);
        arg0->m_b4 = 0;
    }
    temp_r0_4 = arg0->m_d0;
    if (temp_r0_4 != 0) {
        temp_r0_4->m_0->m_4(temp_r0_4);
        arg0->m_d0 = 0;
    }
    if (arg0->m_bc != 0) {
        sub_DllTrialDownload_00000358();
        arg0->m_bc = 0;
    }
    if (arg0->m_c0 != 0) {
        sub_DllTrialDownload_00000358();
        arg0->m_c0 = 0;
    }
    if (arg0->m_d4 != 0) {
        sub_DllTrialDownload_00000358();
        arg0->m_d4 = 0;
    }
    if (arg0->m_c8 != 0) {
        sub_DllTrialDownload_00000358();
        arg0->m_c8 = 0;
    }
    sub_DllTrialDownload_00000360(&arg0->m_28);
    if (arg0->m_48->m_0 == 0) {
        sub_DllTrialDownload_00000210();
        s32 afret0 = sub_DllTrialDownload_00000218();
        if (sub_DllTrialDownload_00000220(afret0) != 0) {
            sub_DllTrialDownload_00000210();
            sub_DllTrialDownload_00000368(sub_DllTrialDownload_00000218(), 1, 8);
        }
    }
    return 1;
}
