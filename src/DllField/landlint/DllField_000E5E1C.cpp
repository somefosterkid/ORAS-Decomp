//! DllField:0x000E5E1C sub_DllField_000E5E1C
#include "types.h"
#include "DllField/sub_DllField_00000330.h"
#include "DllField/Unk_sub_DllField_000E5E1C_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;



extern "C" s32 sub_DllField_000E5E1C(Unk_sub_DllField_000E5E1C_Arg0 *arg0) {
    s32 var_r0;

    var_r0 = arg0->m_8;
    if (var_r0 == 0) {
        sub_DllField_00000330(0, 0, 0);
        var_r0 = arg0->m_4;
    }
    return var_r0;
}
