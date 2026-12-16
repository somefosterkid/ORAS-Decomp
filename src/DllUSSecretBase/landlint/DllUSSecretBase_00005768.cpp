//! DllUSSecretBase:0x00005768 sub_DllUSSecretBase_00005768
#include "types.h"
#include "DllUSSecretBase/sub_DllUSSecretBase_00000290.h"
#include "DllUSSecretBase/sub_DllUSSecretBase_00008290.h"
#include "DllUSSecretBase/Unk_sub_DllUSSecretBase_00005768_temp_r0_0.h"
#include "DllUSSecretBase/Unk_sub_DllUSSecretBase_00005768_temp_r0.h"
#include "DllUSSecretBase/Unk_sub_DllUSSecretBase_00005768_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;




extern "C" void sub_DllUSSecretBase_00005768(Unk_sub_DllUSSecretBase_00005768_Arg0 *arg0) {
    s32 var_r6;
    u32 var_r4;
    Unk_sub_DllUSSecretBase_00005768_temp_r0 *temp_r0;
    Unk_sub_DllUSSecretBase_00005768_temp_r0 *temp_r0_2;
    Unk_sub_DllUSSecretBase_00005768_temp_r0 *temp_r0_3;

    var_r6 = 1;
    var_r4 = 0;
    do {
        temp_r0 = arg0->m_44;
        if (temp_r0->m_0->m_c8((u8 **)temp_r0, var_r4) != 0) {
            temp_r0_2 = arg0->m_44;
            if (temp_r0_2->m_0->m_fc((u8 **)temp_r0_2, var_r4) == 0) {
                temp_r0_3 = arg0->m_44;
                if (temp_r0_3->m_0->m_f8((u8 **)temp_r0_3, var_r4) == 0) {
                    var_r6 = 0;
                }
            }
        }
        var_r4 += 1;
    } while (var_r4 < 3U);
    if (var_r6 != 0) {
        sub_DllUSSecretBase_00008290(arg0, 1, 0, 0, 0);
        sub_DllUSSecretBase_00000290(0xA0067, 0, -1, 0);
    }
}
