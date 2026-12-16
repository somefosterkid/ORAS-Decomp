//! 0x00364AC0 sub_main_00364AC0
#include "types.h"
#include "main/Unk_sub_main_00364AC0_Arg1.h"
#include "main/Unk_sub_main_00364AC0_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


extern "C" s32 sub_main_001235A8(...);
extern "C" s32 sub_main_003953D0(...);


extern "C" void sub_main_00364AC0(Unk_sub_main_00364AC0_Arg0 *arg0, Unk_sub_main_00364AC0_Arg1 *arg1, s32 arg2) {
    s32 var_r0;

    var_r0 = sub_main_001235A8(0x6C, arg1->m_4);
    if (var_r0 != 0) {
        var_r0 = sub_main_003953D0(var_r0, arg1->m_c, arg1->m_10, arg2);
    }
    arg0->m_4 = var_r0;
}
