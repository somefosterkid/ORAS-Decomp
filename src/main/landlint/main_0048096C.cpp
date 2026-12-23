//! 0x0048096C sub_main_0048096C
#include "types.h"
#include "main/Unk_main_struct_0048096C_A3.h"
#include "main/sub_main_004ECDB8.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;
typedef double f64;




extern "C" s32 sub_main_0048096C(s32 arg0, s32 arg1, s32 arg2, Unk_main_struct_0048096C_A3 *arg3, s32 arg4) {
    s32 sp4;
    s32 var_r4;

    var_r4 = 0;
    sp4 = 0;
    while (arg4 > var_r4) {
            sub_main_004ECDB8(arg3[var_r4].m_0, arg0, &sp4, arg1, arg2);
            var_r4 += 1;
        }
    return sp4;
}
