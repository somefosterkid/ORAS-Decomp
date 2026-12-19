//! DllUSSecretBase:0x00002FF4 sub_DllUSSecretBase_00002FF4
#include "types.h"
#include "DllUSSecretBase/Unk_DllUSSecretBase_vtable_00012434.h"
#include "DllUSSecretBase/Unk_sub_DllUSSecretBase_00002FF4_Arg1_4.h"
#include "DllUSSecretBase/Unk_sub_DllUSSecretBase_00002FF4_Arg1.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;



extern u16 data_DllUSSecretBase_0001113C[];
extern "C" void sub_DllUSSecretBase_00002FF4(Unk_DllUSSecretBase_vtable_00012434 *arg0, Unk_sub_DllUSSecretBase_00002FF4_Arg1 *arg1) {
    s32 i;
    u16 v = 0;
    for (i = 0; i < 0x24; i++) {
        if (data_DllUSSecretBase_0001113C[i * 2] == arg0->m_4) {
            v = data_DllUSSecretBase_0001113C[i * 2 + 1];
            break;
        }
    }
    arg1->m_4->m_8 = v;
}
