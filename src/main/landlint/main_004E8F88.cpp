//! 0x004E8F88 sub_main_004E8F88
#include "types.h"
#include "main/Unk_sub_main_004E8F88_Arg0.h"
#include "main/Unk_sub_main_004E8F88_Arg0_Arr.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


#include "Unk_MainState.h"

extern "C" u16 sub_main_004E8F88(Unk_sub_main_004E8F88_Arg0_Arr *arg0, u32 arg1) {
    s32 var_r3;
    u32 var_r2;

    if (arg1 < 0xAU) {
        var_r3 = 0;
        for (var_r2 = 0; var_r2 < 0xAU; var_r2++) {
            if (arg0->m_51dc[var_r2].m_0 != 0) {
                if (arg1 == var_r3) {
                    return arg0->m_51dc[var_r2].m_0;
                }
                var_r3 += 1;
            }
        }
    }
    sub_00126174(0, 0, 0);
    return 0U;
}
