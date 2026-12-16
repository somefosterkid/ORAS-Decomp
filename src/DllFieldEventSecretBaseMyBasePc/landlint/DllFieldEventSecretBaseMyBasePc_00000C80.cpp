//! DllFieldEventSecretBaseMyBasePc:0x00000C80 sub_DllFieldEventSecretBaseMyBasePc_00000C80
#include "types.h"
#include "DllFieldEventSecretBaseMyBasePc/Unk_sub_DllFieldEventSecretBaseMyBasePc_00000C80_temp_r0_3_0.h"
#include "DllFieldEventSecretBaseMyBasePc/Unk_sub_DllFieldEventSecretBaseMyBasePc_00000C80_temp_r0_3.h"
#include "DllFieldEventSecretBaseMyBasePc/Unk_sub_DllFieldEventSecretBaseMyBasePc_00000C80_temp_r0_2_0.h"
#include "DllFieldEventSecretBaseMyBasePc/Unk_sub_DllFieldEventSecretBaseMyBasePc_00000C80_temp_r0_2.h"
#include "DllFieldEventSecretBaseMyBasePc/Unk_sub_DllFieldEventSecretBaseMyBasePc_00000C80_temp_r0_0.h"
#include "DllFieldEventSecretBaseMyBasePc/Unk_sub_DllFieldEventSecretBaseMyBasePc_00000C80_temp_r0.h"
#include "DllFieldEventSecretBaseMyBasePc/Unk_sub_DllFieldEventSecretBaseMyBasePc_00000C80_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;



extern "C" void sub_DllFieldEventSecretBaseMyBasePc_00000C80(Unk_sub_DllFieldEventSecretBaseMyBasePc_00000C80_Arg0 *arg0) {
    Unk_sub_DllFieldEventSecretBaseMyBasePc_00000C80_temp_r0 *temp_r0;
    Unk_sub_DllFieldEventSecretBaseMyBasePc_00000C80_temp_r0_2 *temp_r0_2;
    Unk_sub_DllFieldEventSecretBaseMyBasePc_00000C80_temp_r0_3 *temp_r0_3;

    temp_r0 = arg0->m_14;
    if (temp_r0 != 0) {
        temp_r0->m_0->m_4(temp_r0);
        arg0->m_14 = 0;
    }
    temp_r0_2 = arg0->m_10;
    if (temp_r0_2 != 0) {
        temp_r0_2->m_0->m_4(temp_r0_2);
        arg0->m_10 = 0;
    }
    temp_r0_3 = arg0->m_c;
    if (temp_r0_3 != 0) {
        temp_r0_3->m_0->m_4(temp_r0_3);
        arg0->m_c = 0;
    }
}
