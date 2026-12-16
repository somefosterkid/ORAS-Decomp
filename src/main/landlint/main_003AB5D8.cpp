//! 0x003AB5D8 sub_main_003AB5D8
// fuzzy twin of 0x0036AA98 sub_main_0036AA98 (tools/g6/fuzzytwin.py, similarity 0.929)
#include "types.h"
#include "main/Unk_sub_main_0036AA98_Arg0.h"
#include "main/Unk_sub_main_0036AA98_var_r0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


extern "C" u8 *sub_main_001235A8(...);
extern "C" u8 *sub_main_00344368(...);
extern "C" s32 sub_main_003AB610(...);



extern "C" void sub_main_003AB5D8(Unk_sub_main_0036AA98_Arg0 *arg0, s32 arg1) {
    Unk_sub_main_0036AA98_var_r0 *var_r0;

    var_r0 = (Unk_sub_main_0036AA98_var_r0 *)sub_main_001235A8(0x130, arg0->m_4);
    if (var_r0 != 0) {
        var_r0 = (Unk_sub_main_0036AA98_var_r0 *)sub_main_00344368(var_r0, arg1);
    }
    var_r0->m_1C = arg0;
    sub_main_003AB610(arg0, var_r0);
}