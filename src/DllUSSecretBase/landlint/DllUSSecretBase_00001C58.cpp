//! DllUSSecretBase:0x00001C58 sub_DllUSSecretBase_00001C58
#include "types.h"
#include "DllUSSecretBase/Unk_sub_DllUSSecretBase_00001C58_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


extern "C" s32 sub_DllUSSecretBase_000001B0(...);
extern "C" s32 sub_DllUSSecretBase_00008900(...);
extern "C" s32 sub_DllUSSecretBase_0000894C(...);



//! DllUSSecretBase:0x00001C58 sub_DllUSSecretBase_00001C58
extern "C" void sub_DllUSSecretBase_00001C58(Unk_sub_DllUSSecretBase_00001C58_Arg0 *arg0, s16 arg1, s16 arg2) {
    s16 arg1_c71 = arg1;
    if (arg0->m_9C != 0) {
        arg0->m_30 = arg1_c71;
        arg0->m_32 = arg2;
        arg0->m_C = (f32) ((0x12 * (u32)arg1_c71) + 9);
        s16 arg2_t12 = arg2;
        arg0->m_14 = (f32) (((u32)arg2_t12 * 0x12) + 9);
        sub_DllUSSecretBase_00008900(arg0);
        sub_DllUSSecretBase_0000894C(arg0);
        return;
    }
    sub_DllUSSecretBase_000001B0(0, 0, 0);
}
