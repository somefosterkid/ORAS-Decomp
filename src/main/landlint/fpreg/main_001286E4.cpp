//@flags: fpreg
//! 0x001286E4 sub_main_001286E4
#include "types.h"
#include "main/Unk_sub_main_001286E4_Arg0_0.h"
#include "main/Unk_sub_main_001286E4_temp_r5.h"
#include "main/Unk_sub_main_001286E4_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


extern "C" s32 sub_main_0016D26C(int, s32 *);

extern "C" void sub_main_001286E4(Unk_sub_main_001286E4_Arg0 *arg0) {
    s32 sp0;
    s32 temp_r0;
    s32 temp_r0_2;
    Unk_sub_main_001286E4_temp_r5 *temp_r5;
    s32 var_r4;

    temp_r5 = arg0->m_c;
    temp_r0 = arg0->m_0->m_68(arg0);
    for (var_r4 = 0; var_r4 < temp_r0; var_r4 = var_r4 + 1) {
            temp_r0_2 = temp_r5[var_r4].m_0;
            sp0 = temp_r0_2;
            if (temp_r0_2 != 0) {
                sub_main_0016D26C(1, &sp0);
                temp_r5[var_r4].m_0 = 0;
            }
    }
}
