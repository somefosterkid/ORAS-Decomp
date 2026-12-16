//! DllTitle:0x00016EF8 sub_DllTitle_00016EF8
#include "types.h"
#include "proto/sub_DllTitle_00000568.h"
#include "DllTitle/Unk_sub_DllTitle_00016EF8_Arg0_0.h"
#include "DllTitle/Unk_sub_DllTitle_00016EF8_temp_r0_2_0.h"
#include "DllTitle/Unk_sub_DllTitle_00016EF8_temp_r0_2.h"
#include "DllTitle/Unk_sub_DllTitle_00016EF8_temp_r0_3_0.h"
#include "DllTitle/Unk_sub_DllTitle_00016EF8_temp_r0_3.h"
#include "DllTitle/Unk_sub_DllTitle_00016EF8_temp_r0_0.h"
#include "DllTitle/Unk_sub_DllTitle_00016EF8_temp_r0.h"
#include "DllTitle/Unk_sub_DllTitle_00016EF8_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


extern "C" s32 _ZdlPv(...);
extern "C" s32 sub_DllTitle_00000560(...);



extern "C" s32 sub_DllTitle_00016EF8(Unk_sub_DllTitle_00016EF8_Arg0 *arg0) {
    Unk_sub_DllTitle_00016EF8_temp_r0 *temp_r0;
    Unk_sub_DllTitle_00016EF8_temp_r0_2 *temp_r0_2;
    Unk_sub_DllTitle_00016EF8_temp_r0_3 *temp_r0_3;

    arg0->m_0->m_28((u8 *)arg0);
    temp_r0 = arg0->m_44;
    if (temp_r0 != 0) {
        temp_r0->m_0->m_10(temp_r0);
    }
    if (arg0->m_34 != 0) {
        sub_DllTitle_00000560(arg0->m_34);
        _ZdlPv();
    }
    sub_DllTitle_00000568(arg0->m_30);
    temp_r0_2 = arg0->m_20;
    arg0->m_30 = 0;
    if (temp_r0_2 != 0) {
        temp_r0_2->m_0->m_4(temp_r0_2);
        arg0->m_20 = 0;
    }
    temp_r0_3 = arg0->m_24;
    if (temp_r0_3 != 0) {
        temp_r0_3->m_0->m_4(temp_r0_3);
        arg0->m_24 = 0;
    }
    return 1;
}
