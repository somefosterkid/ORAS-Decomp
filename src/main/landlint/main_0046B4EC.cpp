//! 0x0046B4EC sub_main_0046B4EC
#include "types.h"
#include "proto/sub_main_0012BF74.h"
#include "main/Unk_sub_main_0046B4EC_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


extern "C" s32 sub_main_001235A8(...);


extern "C" void sub_main_0046B4EC(Unk_sub_main_0046B4EC_Arg0 *arg0, s32 arg1) {
    s32 var_r0;

    var_r0 = sub_main_001235A8(0xC, arg1);
    if (var_r0 != 0) {
        var_r0 = sub_main_0012BF74(var_r0, arg1);
    }
    arg0->m_10cc = var_r0;
}
