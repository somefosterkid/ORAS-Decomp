//! 0x003FE054 sub_main_003FE054
#include "types.h"
#include "main/sub_main_004E3870.h"
#include "main/Unk_sub_main_003FE054_temp_r3.h"
#include "main/Unk_sub_main_003FE054_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


#include "DllContest/Unk_DllContestUi.h"
extern "C" s32 sub_main_003F1678(Unk_MoveModel_004E3FCC *, int);




extern "C" void sub_main_003FE054(Unk_sub_main_003FE054_Arg0 *arg0, s32 arg1) {
    Unk_MoveModel_004E3FCC *temp_r0;
    Unk_sub_main_003FE054_temp_r3 *temp_r3;
    s32 var_r2;
    temp_r3 = arg0->m_8;
    var_r2 = 0;
    for (;;) {
        if (temp_r3[var_r2].m_4 == arg1) {
            if (var_r2 != 0xC) {
                temp_r0 = sub_main_004E3870(arg0->m_0, temp_r3[var_r2].m_4);
                if (temp_r0 != 0) {
                    sub_main_003F1678(temp_r0, 8);
                    return;
                }
            }
            /* Duplicate return node #6. Try simplifying control flow for better match */
            sub_0014EA9C(0, 0, 0);
            return;
        }
        var_r2 += 1;
        if (var_r2 >= 0xC) {
            sub_0014EA9C(0, 0, 0);
            return;
        }
    }
}
