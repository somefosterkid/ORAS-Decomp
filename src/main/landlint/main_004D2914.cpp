//! 0x004D2914 sub_main_004D2914
#include "types.h"
#include "main/Unk_sub_main_004D2914_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


extern "C" s32 sub_main_0015334C(...);

extern "C" u8 sub_main_004D2914(Unk_sub_main_004D2914_Arg0 *arg0) {
    u8 var_r4;
    u8 var_r5;

    var_r5 = 0;
    var_r4 = 0;
    do {
        if (sub_main_0015334C(arg0->m_C, var_r4) != 0) {
            var_r5 += 1;
        }
        var_r4 += 1;
    } while ((u32) var_r4 < 4U);
    return var_r5;
}
