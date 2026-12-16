//! DllUSSecretBase:0x0000EA80 sub_DllUSSecretBase_0000EA80
#include "types.h"
#include "DllUSSecretBase/Unk_sub_DllUSSecretBase_0000EA80_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


extern "C" s32 sub_DllUSSecretBase_000001B0(...);
extern "C" s32 sub_DllUSSecretBase_00000338(...);


extern "C" s32 sub_DllUSSecretBase_0000EA80(Unk_sub_DllUSSecretBase_0000EA80_Arg0 *arg0) {
    if (arg0->m_44 != 0) {
        return sub_DllUSSecretBase_00000338(arg0->m_4);
    }
    sub_DllUSSecretBase_000001B0(0, 0, 0);
    return 5;
}
