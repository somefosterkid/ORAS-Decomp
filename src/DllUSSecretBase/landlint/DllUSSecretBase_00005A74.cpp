//! DllUSSecretBase:0x00005A74 sub_DllUSSecretBase_00005A74
#include "types.h"
#include "DllUSSecretBase/Unk_sub_DllUSSecretBase_00005A74_Arg1_4.h"
#include "DllUSSecretBase/Unk_sub_DllUSSecretBase_00005A74_Arg1.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


extern "C" s16 sub_DllUSSecretBase_00000340(...);
extern "C" s32 sub_DllUSSecretBase_000075EC(...);


extern "C" void sub_DllUSSecretBase_00005A74(s32 arg0, Unk_sub_DllUSSecretBase_00005A74_Arg1 *arg1) {
    s16 temp_r0;

    temp_r0 = sub_DllUSSecretBase_00000340(arg1->m_8);
    arg1->m_4->m_8 = temp_r0;
    sub_DllUSSecretBase_000075EC(arg0, temp_r0, 0);
}
