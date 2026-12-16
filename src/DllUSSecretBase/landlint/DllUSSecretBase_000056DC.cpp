//! DllUSSecretBase:0x000056DC sub_DllUSSecretBase_000056DC
#include "types.h"
#include "DllUSSecretBase/Unk_sub_DllUSSecretBase_000056DC_Arg0.h"
#include "DllUSSecretBase/Unk_sub_DllUSSecretBase_000056DC_Arg1_4.h"
#include "DllUSSecretBase/Unk_sub_DllUSSecretBase_000056DC_Arg1.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


extern "C" s32 sub_DllUSSecretBase_0000769C(...);

extern "C" void sub_DllUSSecretBase_000056DC(Unk_sub_DllUSSecretBase_000056DC_Arg0 *arg0, Unk_sub_DllUSSecretBase_000056DC_Arg1 *arg1) {
    u8 temp_r1;

    temp_r1 = arg0->m_54;
    arg1->m_4->m_8 = (s16) temp_r1;
    sub_DllUSSecretBase_0000769C(arg0, temp_r1, arg1->m_8);
}
