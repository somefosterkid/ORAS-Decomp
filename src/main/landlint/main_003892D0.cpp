//! 0x003892D0 sub_main_003892D0
#include "types.h"
#include "main/Unk_sub_main_003892D0_temp_r0_3_0.h"
#include "main/Unk_sub_main_003892D0_temp_r0_3.h"
#include "main/Unk_sub_main_003892D0_temp_r0_2_0.h"
#include "main/Unk_sub_main_003892D0_temp_r0_2.h"
#include "main/Unk_sub_main_003892D0_temp_r0_0.h"
#include "main/Unk_sub_main_003892D0_temp_r0.h"
#include "main/Unk_sub_main_003892D0_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


extern "C" s32 _ZdlPv(...);
extern "C" s32 sub_main_003A00AC(...);


extern "C" void sub_main_003892D0(Unk_sub_main_003892D0_Arg0 *arg0) {
    Unk_sub_main_003892D0_temp_r0 *temp_r0;
    Unk_sub_main_003892D0_temp_r0_2 *temp_r0_2;
    Unk_sub_main_003892D0_temp_r0_3 *temp_r0_3;

    if (arg0->m_ac != 0) {
        _ZdlPv();
        arg0->m_ac = 0;
    }
    temp_r0 = arg0->m_a8;
    if (temp_r0 != 0) {
        temp_r0->m_0->m_8(temp_r0);
        arg0->m_a8 = 0;
    }
    temp_r0_2 = arg0->m_a4;
    if (temp_r0_2 != 0) {
        temp_r0_2->m_0->m_8(temp_r0_2);
        arg0->m_a4 = 0;
    }
    if (arg0->m_a0 != 0) {
        _ZdlPv();
        arg0->m_a0 = 0;
    }
    if (arg0->m_9c != 0) {
        _ZdlPv();
        arg0->m_9c = 0;
    }
    temp_r0_3 = arg0->m_90;
    if (temp_r0_3 != 0) {
        temp_r0_3->m_0->m_4(temp_r0_3);
        arg0->m_90 = 0;
    }
    arg0->m_94 = 0;
    arg0->m_95 = 0;
    arg0->m_96 = 0;
    arg0->m_97 = 0;
    arg0->m_84 = 0;
    arg0->m_88 = 0;
    arg0->m_8c = 0;
    arg0->m_98 = 0;
    sub_main_003A00AC(arg0);
}
