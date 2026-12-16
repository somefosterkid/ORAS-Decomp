//! 0x003442D4 sub_main_003442D4
#include "types.h"
#include "main/Unk_sub_main_003442D4_temp_r0_0.h"
#include "main/Unk_sub_main_003442D4_temp_r0.h"
#include "main/Unk_sub_main_003442D4_temp_r0_2_0.h"
#include "main/Unk_sub_main_003442D4_temp_r0_2.h"
#include "main/Unk_sub_main_003442D4_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


extern "C" s32 sub_main_003AA244(...);

extern "C" s32 sub_main_003442D4(Unk_sub_main_003442D4_Arg0 *arg0) {
    Unk_sub_main_003442D4_temp_r0 *temp_r0;
    Unk_sub_main_003442D4_temp_r0_2 *temp_r0_2;

    temp_r0 = arg0->m_24;
    if (temp_r0 != 0) {
        temp_r0->m_0->m_20(temp_r0);
        arg0->m_24 = 0;
    }
    temp_r0_2 = arg0->m_12c;
    if (temp_r0_2 != 0) {
        temp_r0_2->m_0->m_4(temp_r0_2);
        arg0->m_12c = 0;
    }
    sub_main_003AA244(arg0->m_20);
    return 1;
}
