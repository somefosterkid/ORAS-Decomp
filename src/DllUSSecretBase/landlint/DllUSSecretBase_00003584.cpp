//! DllUSSecretBase:0x00003584 sub_DllUSSecretBase_00003584
#include "types.h"
#include "DllUSSecretBase/sub_DllUSSecretBase_00000290.h"
#include "DllUSSecretBase/sub_DllUSSecretBase_00008290.h"
#include "DllUSSecretBase/Unk_sub_DllUSSecretBase_00003584_Arg1_4.h"
#include "DllUSSecretBase/Unk_sub_DllUSSecretBase_00003584_Arg1.h"
#include "DllUSSecretBase/Unk_sub_DllUSSecretBase_00003584_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;






extern "C" void sub_DllUSSecretBase_00003584(Unk_sub_DllUSSecretBase_00003584_Arg0 *arg0, Unk_sub_DllUSSecretBase_00003584_Arg1 *arg1) {
    u16 temp_r0;

    if (arg1->m_4->m_8 == 0) {
        sub_DllUSSecretBase_00008290(arg0, 1, 0, 0, 0);
        arg1->m_4->m_8 = 1;
        temp_r0 = arg0->m_4;
        if (temp_r0 != 0x95) {
            if (temp_r0 != 0x96) {
                sub_DllUSSecretBase_00000290(0xA004C, 0, -1, 0);
                return;
            }
            sub_DllUSSecretBase_00000290(0xA0051, 0, -1, 0);
            return;
        }
        sub_DllUSSecretBase_00000290(0xA0050, 0, -1, 0);
    }
}
