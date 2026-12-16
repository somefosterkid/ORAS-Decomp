//! DllUSSecretBase:0x0000F18C sub_DllUSSecretBase_0000F18C
#include "types.h"
#include "DllUSSecretBase/Unk_sub_DllUSSecretBase_0000F18C_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


extern "C" s32 sub_DllUSSecretBase_00006E00(...);

extern "C" s32 sub_DllUSSecretBase_0000F18C(Unk_sub_DllUSSecretBase_0000F18C_Arg0 *arg0, s32 arg1, s32 arg2) {
    s32 sp4;
    s32 sp8;

    if ((arg0->m_4 != 0x96) || (sp4 = 0, sp8 = 0, sub_DllUSSecretBase_00006E00(arg0, arg1, arg2, &sp4, &sp8), (sp8 != 0)) || ((sp4 != 0) && (sp4 != 2))) {
        return 0;
    }
    return 1;
}
