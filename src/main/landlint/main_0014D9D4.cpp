//! 0x0014D9D4 sub_main_0014D9D4
#include "types.h"
#include "main/Unk_sub_main_0014D9D4_temp_r0_2.h"
#include "main/Unk_sub_main_0014D9D4_temp_r0.h"
#include "main/Unk_sub_main_0014D9D4_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;



extern "C" void sub_main_0014D9D4(Unk_sub_main_0014D9D4_Arg0 *arg0, f32 arg_s0) {
    Unk_sub_main_0014D9D4_temp_r0 *temp_r0;
    Unk_sub_main_0014D9D4_temp_r0_2 *temp_r0_2;

    temp_r0 = arg0->m_4c;
    if (temp_r0 != 0) {
        temp_r0_2 = temp_r0->m_10;
        if (temp_r0_2 != 0) {
            temp_r0_2->m_3c = arg_s0;
        }
    }
}
