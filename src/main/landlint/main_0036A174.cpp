//! 0x0036A174 sub_main_0036A174
#include "types.h"
#include "main/Unk_sub_main_0036A174_Arg0.h"
#include "main/Unk_sub_main_0036A174_var_r0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


extern "C" u8 *sub_main_001235A8(...);
extern "C" u8 *sub_main_00344368(...);


extern "C" void sub_main_0036A174(Unk_sub_main_0036A174_Arg0 *arg0, s32 arg1) {
    Unk_sub_main_0036A174_var_r0 *var_r0;

    var_r0 = (Unk_sub_main_0036A174_var_r0 *)sub_main_001235A8(0x130, arg0->m_4);
    if (var_r0 != 0) {
        var_r0 = (Unk_sub_main_0036A174_var_r0 *)sub_main_00344368(var_r0, arg1);
    }
    var_r0->m_1c = arg0;
}
