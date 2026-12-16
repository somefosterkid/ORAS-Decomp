//! 0x00147070 sub_main_00147070
#include "types.h"
#include "main/Unk_sub_main_00147070_temp_r4_0.h"
#include "main/Unk_sub_main_00147070_temp_r4.h"
#include "main/Unk_sub_main_00147070_Arg1.h"
#include "main/Unk_sub_main_00147070_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;



extern "C" void sub_main_00147070(Unk_sub_main_00147070_Arg0 *arg0, Unk_sub_main_00147070_Arg1 *arg1) {
    Unk_sub_main_00147070_temp_r4 *temp_r4;

    temp_r4 = arg1->m_0;
    if (arg0->m_10 == 2) {
        temp_r4->m_0->m_8((u8 **)temp_r4);
    }
    if (temp_r4 != 0) {
        temp_r4->m_0->m_4((u8 **)temp_r4);
    }
}
