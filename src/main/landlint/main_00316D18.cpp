//! 0x00316D18 sub_main_00316D18
#include "types.h"
#include "main/Unk_sub_main_00316D18_Arg0_258_0.h"
#include "main/Unk_sub_main_00316D18_Arg0_258.h"
#include "main/Unk_sub_main_00316D18_Arg0.h"
#include "main/Unk_sub_main_00316D18_var_r0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;



extern "C" void sub_main_00316D18(Unk_sub_main_00316D18_Arg0 *arg0, f32 arg_s0) {
    Unk_sub_main_00316D18_var_r0 *var_r0;

    var_r0 = (Unk_sub_main_00316D18_var_r0 *)(arg0->m_258->m_0->m_10(arg0->m_258));
    if ((var_r0 != 0) && !(var_r0->m_0 & 0x80000000)) {
        var_r0 = 0;
    }
    var_r0->m_14 = arg_s0;
}
