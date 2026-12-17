//! 0x00461E98 sub_main_00461E98
#include "types.h"
#include "main/Unk_sub_main_00461E98_Arg0.h"
#include "main/Unk_sub_main_00461E98_Arg0_Arr.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


#include "main/sub_main_0014EA9C.h"

extern "C" void sub_main_00461E98(Unk_sub_main_00461E98_Arg0_Arr *arg0, s32 arg1, s16 arg2) {
    s32 var_r3;

    var_r3 = 0;
    while (1) {
        if (arg0->m_18[var_r3].m_0 == arg1) {
            arg0->m_18[var_r3].m_0 = arg2;
            return;
        }
        var_r3 += 1;
        if (var_r3 >= 0xC) {
            sub_main_0014EA9C(0, 0, 0);
            return;
        }
    }
}
