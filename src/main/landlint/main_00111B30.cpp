//! 0x00111B30 sub_main_00111B30
#include "types.h"
#include "main/Unk_sub_main_00111B30_temp_r5.h"
#include "main/Unk_sub_main_00111B30_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


extern "C" s32 sub_main_0014D588(...);

extern "C" void sub_main_00111B30(Unk_sub_main_00111B30_Arg0 *arg0) {
    u32 var_r4;
    Unk_sub_main_00111B30_temp_r5 *temp_r5;

    var_r4 = 0;
    temp_r5 = arg0->m_4;
    while ((u32) temp_r5->m_ac > var_r4) {
            sub_main_0014D588(temp_r5, var_r4);
            var_r4 += 1;
        }
}
