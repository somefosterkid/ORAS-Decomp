//! 0x0011BFC8 sub_main_0011BFC8
#include "types.h"
#include "main/Unk_sub_main_0011BFC8_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;



extern "C" void sub_main_0011BFC8(Unk_sub_main_0011BFC8_Arg0 *arg0, f32 arg_s0) {
    f32 var_s0;

    var_s0 = arg_s0;
    if (!(var_s0 >= 0.0f)) {
        var_s0 = 0.0f;
    }
    arg0->m_3c = var_s0;
}
