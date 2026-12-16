//! 0x001E2EE4 sub_main_001E2EE4
#include "types.h"
#include "main/Unk_sub_main_001E2EE4_temp_r0_2_0.h"
#include "main/Unk_sub_main_001E2EE4_temp_r0_2.h"
#include "main/Unk_sub_main_001E2EE4_temp_r0_0.h"
#include "main/Unk_sub_main_001E2EE4_temp_r0.h"
#include "main/Unk_sub_main_001E2EE4_temp_r0_4_0.h"
#include "main/Unk_sub_main_001E2EE4_temp_r0_4.h"
#include "main/Unk_sub_main_001E2EE4_temp_r0_3_0.h"
#include "main/Unk_sub_main_001E2EE4_temp_r0_3.h"
#include "main/Unk_sub_main_001E2EE4_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


extern "C" s32 _ZdlPv(...);
extern "C" s32 sub_main_0011F074(...);
extern "C" s32 sub_main_00139DA4(...);
extern "C" s32 sub_main_0014B8C8(...);




extern s32 data_0062F7C0;

extern "C" Unk_sub_main_001E2EE4_Arg0 *sub_main_001E2EE4(Unk_sub_main_001E2EE4_Arg0 *arg0) {
    Unk_sub_main_001E2EE4_temp_r0 *temp_r0;
    Unk_sub_main_001E2EE4_temp_r0_2 *temp_r0_2;
    Unk_sub_main_001E2EE4_temp_r0_3 *temp_r0_3;
    Unk_sub_main_001E2EE4_temp_r0_4 *temp_r0_4;

    if (sub_main_0014B8C8(arg0->m_10, 0) != 0) {
        sub_main_00139DA4();
    }
    if (sub_main_0014B8C8(arg0->m_8, 0) != 0) {
        sub_main_00139DA4();
    }
    _ZdlPv(arg0->m_14);
    temp_r0 = arg0->m_4;
    if (temp_r0 != 0) {
        temp_r0->m_0->m_4(temp_r0);
    }
    temp_r0_2 = arg0->m_0;
    if (temp_r0_2 != 0) {
        temp_r0_2->m_0->m_4(temp_r0_2);
    }
    temp_r0_3 = arg0->m_10;
    if (temp_r0_3 != 0) {
        temp_r0_3->m_0->m_4(temp_r0_3);
    }
    temp_r0_4 = arg0->m_8;
    if (temp_r0_4 != 0) {
        temp_r0_4->m_0->m_4(temp_r0_4);
    }
    if (data_0062F7C0 == 0) {
        sub_main_0011F074(0, 0, 0);
    }
    data_0062F7C0 = 0;
    return arg0;
}
