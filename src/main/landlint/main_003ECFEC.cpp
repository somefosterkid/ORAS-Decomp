//! 0x003ECFEC sub_main_003ECFEC
#include "types.h"
#include "main/Unk_sub_main_003ECFEC_Arg0_23C.h"
#include "main/Unk_sub_main_003ECFEC_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


extern "C" s32 sub_main_001235A8(...);
extern "C" s32 sub_main_0012BCA4(...);
extern "C" s32 sub_main_001ED83C(...);



extern "C" void sub_main_003ECFEC(Unk_sub_main_003ECFEC_Arg0 *arg0, s32 arg1) {
    s32 temp_r6;
    s32 var_r0;

    temp_r6 = sub_main_0012BCA4(8);
    var_r0 = arg0->m_23C->m_3C;
    if (var_r0 == 0) {
        var_r0 = sub_main_001235A8(0x24, temp_r6);
        if (var_r0 != 0) {
            var_r0 = sub_main_001ED83C(var_r0, temp_r6, arg1);
        }
    }
    arg0->m_244 = var_r0;
}
