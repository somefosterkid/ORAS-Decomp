//! DllUSSecretBase:0x0000B0C4 sub_DllUSSecretBase_0000B0C4
#include "types.h"
#include "DllUSSecretBase/Unk_sub_DllUSSecretBase_0000B0C4_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


extern "C" s32 sub_DllUSSecretBase_00000620(...);

extern "C" s32 sub_DllUSSecretBase_0000B0C4(Unk_sub_DllUSSecretBase_0000B0C4_Arg0 *arg0) {
    s32 var_r4;

    var_r4 = 1;
    if (sub_DllUSSecretBase_00000620(arg0->m_5C) == 0) {
        var_r4 = 0;
    }
    return var_r4;
}
