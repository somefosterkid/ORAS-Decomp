//! DllUSSecretBase:0x0000EB7C sub_DllUSSecretBase_0000EB7C
#include "types.h"
#include "DllUSSecretBase/Unk_sub_DllUSSecretBase_0000EB7C_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;



extern "C" s32 sub_DllUSSecretBase_0000EB7C(Unk_sub_DllUSSecretBase_0000EB7C_Arg0 *arg0, f32 arg_s0) {
    f32 temp_s0;

    temp_s0 = arg0->m_20 - arg_s0;
    if ((temp_s0 < 27.0f) && (temp_s0 > -16.0f)) {
        return 1;
    }
    return 0;
}
