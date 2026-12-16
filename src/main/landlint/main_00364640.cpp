//! 0x00364640 sub_main_00364640
#include "types.h"
#include "main/Unk_sub_main_00364640_temp_r0_2_0.h"
#include "main/Unk_sub_main_00364640_temp_r0_2.h"
#include "main/Unk_sub_main_00364640_temp_r0_0.h"
#include "main/Unk_sub_main_00364640_temp_r0.h"
#include "main/Unk_sub_main_00364640_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


extern "C" s32 sub_main_0038B2EC(...);
extern "C" s32 sub_main_0038CFA8(...);


extern "C" void sub_main_00364640(Unk_sub_main_00364640_Arg0 *arg0) {
    Unk_sub_main_00364640_temp_r0 *temp_r0;
    Unk_sub_main_00364640_temp_r0_2 *temp_r0_2;

    sub_main_0038CFA8(arg0->m_38);
    sub_main_0038B2EC(arg0->m_38);
    temp_r0 = arg0->m_3C;
    if (temp_r0 != 0) {
        temp_r0->m_0->m_4(temp_r0);
        arg0->m_3C = 0;
    }
    temp_r0_2 = arg0->m_38;
    if (temp_r0_2 != 0) {
        temp_r0_2->m_0->m_4(temp_r0_2);
    }
}
