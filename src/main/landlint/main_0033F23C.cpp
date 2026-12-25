//! 0x0033F23C sub_main_0033F23C
#include "types.h"
#include "proto/sub_main_003562AC.h"
#include "main/Unk_sub_main_0033F23C_temp_r0_0.h"
#include "main/Unk_sub_main_0033F23C_temp_r0.h"
#include "main/Unk_sub_main_0033F23C_temp_r4.h"
#include "main/Unk_sub_main_0033F23C_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;



extern "C" void sub_main_0033F23C(Unk_sub_main_0033F23C_Arg0 *arg0) {
    Unk_main_ScenePair_003562AC *temp_r0_2;
    Unk_sub_main_0033F23C_temp_r0 *temp_r0;
    Unk_sub_main_0033F23C_temp_r4 *temp_r4;

    temp_r4 = arg0->m_24;
    temp_r0 = temp_r4->m_4;
    if (temp_r0 != 0) {
        temp_r0->m_0->m_24(temp_r0);
    }
    temp_r0_2 = temp_r4->m_8;
    if (temp_r0_2 != 0) {
        sub_main_003562AC(temp_r0_2, 1);
    }
}
