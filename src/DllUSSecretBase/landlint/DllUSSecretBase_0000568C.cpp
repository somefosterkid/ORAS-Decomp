//! DllUSSecretBase:0x0000568C sub_DllUSSecretBase_0000568C
#include "types.h"
#include "DllUSSecretBase/Unk_DllUSSecretBase_struct_0000568C.h"
#include "DllUSSecretBase/Unk_DllUSSecretBase_struct_0000568C_4.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


#include "proto/sub_DllUSSecretBase_0000769C.h"

extern s32 data_DllUSSecretBase_00011016;

extern "C" void sub_DllUSSecretBase_0000568C(Unk_DllUSSecretBase_vtable_00012DC4 *arg0, s32 arg1, Unk_DllUSSecretBase_struct_0000568C *arg2) {
    u8 temp_r1;
    Unk_DllUSSecretBase_struct_0000568C_4 *temp_r3;

    temp_r3 = arg2->m_4;
    temp_r1 = *((u8 *)&data_DllUSSecretBase_00011016 + temp_r3->m_8);
    temp_r3->m_8 = (u16) temp_r1;
    sub_DllUSSecretBase_0000769C(arg0, temp_r1, arg2->m_8);
}
