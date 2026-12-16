//! DllUSSecretBase:0x00001E1C sub_DllUSSecretBase_00001E1C
#include "types.h"
#include "DllUSSecretBase/Unk_sub_DllUSSecretBase_00001E1C_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


extern "C" s32 sub_DllUSSecretBase_000001B0(...);
extern "C" s32 sub_DllUSSecretBase_00008900(...);


extern "C" void sub_DllUSSecretBase_00001E1C(Unk_sub_DllUSSecretBase_00001E1C_Arg0 *arg0, f32 arg_s0) {
    if (arg0->m_9c != 0) {
        arg0->m_10 = arg_s0;
        sub_DllUSSecretBase_00008900();
        return;
    }
    sub_DllUSSecretBase_000001B0(0, 0, 0);
}
