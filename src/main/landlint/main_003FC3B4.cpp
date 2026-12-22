//! 0x003FC3B4 sub_main_003FC3B4
#include "types.h"
#include "main/Unk_main_struct_003FC3B4.h"
#include "main/Unk_main_struct_003FC3B4_18.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


#include "Unk_MainState.h"

extern "C" void sub_main_003FC3B4(Unk_main_struct_003FC3B4 *arg0, s32 arg1, s16 arg2) {
    Unk_main_struct_003FC3B4_18 *temp_r4;
    u32 var_r0;
    temp_r4 = arg0->m_18;
    if ((u32) (arg1 - 0x8000) <= 0x4000U) {
        sub_00126174(0, 0, 0);
    }
    var_r0 = 0;
    for (;;) {
        if (temp_r4->m_38[var_r0] != 0) {
            var_r0 += 1;
            if (var_r0 >= 8U) {
                return;
            }
            continue;
        }
        temp_r4->m_38[var_r0] = 1;
        temp_r4->m_40[var_r0] = arg1;
        temp_r4->m_60[var_r0] = arg2;
        break;
    }
}
