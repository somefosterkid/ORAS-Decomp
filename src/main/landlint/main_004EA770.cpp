//! 0x004EA770 sub_main_004EA770
#include "types.h"
#include "main/Unk_sub_main_004EA770_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;



extern "C" s32 sub_main_004EA770(Unk_sub_main_004EA770_Arg0 *arg0) {
    s32 var_r0;

    var_r0 = arg0->m_1a8 & 1;
    if (var_r0 != 0) {
        var_r0 = 1;
    }
    return var_r0;
}
