//! 0x003DCADC sub_main_003DCADC
#include "types.h"
#include "proto/sub_main_00371864.h"
#include "proto/sub_main_003AA244.h"
#include "proto/sub_main_00120D7C.h"
#include "main/Unk_sub_main_003DCADC_temp_r0_5_0.h"
#include "main/Unk_sub_main_003DCADC_temp_r0_5.h"
#include "main/Unk_sub_main_003DCADC_temp_r0_0.h"
#include "main/Unk_sub_main_003DCADC_temp_r0.h"
#include "main/Unk_sub_main_003DCADC_temp_r0_3_0.h"
#include "main/Unk_sub_main_003DCADC_temp_r0_3.h"
#include "main/Unk_sub_main_003DCADC_temp_r0_4_0.h"
#include "main/Unk_sub_main_003DCADC_temp_r0_4.h"
#include "main/Unk_sub_main_003DCADC_temp_r0_2_0.h"
#include "main/Unk_sub_main_003DCADC_temp_r0_2.h"
#include "main/Unk_sub_main_003DCADC_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


extern "C" s32 _ZdlPv(...);
extern "C" s32 sub_main_00139404(...);
extern "C" s32 sub_main_00372174(...);
extern "C" s32 sub_main_003724A0(...);







extern "C" s32 sub_main_003DCADC(Unk_sub_main_003DCADC_Arg0 *arg0) {
    Unk_sub_main_003DCADC_temp_r0 *temp_r0;
    Unk_sub_main_003DCADC_temp_r0_2 *temp_r0_2;
    Unk_sub_main_003DCADC_temp_r0_3 *temp_r0_3;
    Unk_sub_main_003DCADC_temp_r0_4 *temp_r0_4;
    Unk_sub_main_003DCADC_temp_r0_5 *temp_r0_5;

    sub_main_00139404(arg0->m_34, arg0->m_3c);
    sub_main_00372174(arg0->m_34, arg0->m_40);
    temp_r0 = arg0->m_38;
    if (temp_r0 != 0) {
        temp_r0->m_0->m_4(temp_r0);
    }
    if (arg0->m_50 != 0) {
        _ZdlPv(sub_main_00120D7C(arg0->m_50));
    }
    temp_r0_2 = arg0->m_4c;
    if (temp_r0_2 != 0) {
        temp_r0_2->m_0->m_4(temp_r0_2);
    }
    temp_r0_3 = arg0->m_44;
    if (temp_r0_3 != 0) {
        temp_r0_3->m_0->m_4(temp_r0_3);
    }
    temp_r0_4 = arg0->m_48;
    if (temp_r0_4 != 0) {
        temp_r0_4->m_0->m_4(temp_r0_4);
    }
    if (arg0->m_34 != 0) {
        sub_main_003724A0(arg0->m_34);
        _ZdlPv();
        arg0->m_34 = 0;
    }
    sub_main_00371864(arg0->m_2c);
    temp_r0_5 = arg0->m_30;
    arg0->m_2c = 0;
    if (temp_r0_5 != 0) {
        temp_r0_5->m_0->m_4(temp_r0_5);
    }
    sub_main_003AA244(arg0->m_28);
    sub_main_003AA244(arg0->m_24);
    return 1;
}
