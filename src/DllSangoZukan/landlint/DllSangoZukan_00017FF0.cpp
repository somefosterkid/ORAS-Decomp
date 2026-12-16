//@flags: fpreg
//! DllSangoZukan:0x00017FF0 sub_DllSangoZukan_00017FF0
#include "types.h"
#include "DllSangoZukan/Unk_sub_DllSangoZukan_00017FF0_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;



extern "C" void sub_DllSangoZukan_00017FF0(Unk_sub_DllSangoZukan_00017FF0_Arg0 *arg0, f32 arg_s0) {
    f32 var_s0;
    s32 temp_s1;

    var_s0 = arg_s0;
    arg0->m_2C = var_s0;
    if (!(var_s0 >= 0.0f)) {
        arg0->m_2C = 0.0f;
        return;
    }
    temp_s1 = arg0->m_20;
    if (var_s0 > (f32) temp_s1) {
        var_s0 = (f32) temp_s1;
    }
    arg0->m_2C = var_s0;
}
