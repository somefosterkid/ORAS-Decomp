//! DllUSSecretBase:0x00005AA4 sub_DllUSSecretBase_00005AA4
#include "types.h"
#include "DllUSSecretBase/Unk_sub_DllUSSecretBase_00005AA4_Arg0.h"
#include "DllUSSecretBase/Unk_sub_DllUSSecretBase_00005AA4_Arg1_4.h"
#include "DllUSSecretBase/Unk_sub_DllUSSecretBase_00005AA4_Arg1.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


extern "C" s32 sub_DllUSSecretBase_000075EC(...);

extern "C" void sub_DllUSSecretBase_00005AA4(Unk_sub_DllUSSecretBase_00005AA4_Arg0 *arg0, Unk_sub_DllUSSecretBase_00005AA4_Arg1 *arg1) {
    u8 temp_r1;

    temp_r1 = arg0->m_54;
    arg1->m_4->m_8 = (s16) temp_r1;
    sub_DllUSSecretBase_000075EC(arg0, temp_r1, arg1->m_8);
}
