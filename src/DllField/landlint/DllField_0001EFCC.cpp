//! DllField:0x0001EFCC sub_DllField_0001EFCC
#include "types.h"
#include "DllField/Unk_sub_DllField_0001EFCC_temp_r0_0.h"
#include "DllField/Unk_sub_DllField_0001EFCC_temp_r0.h"
#include "DllField/Unk_sub_DllField_0001EFCC_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;



extern "C" Unk_sub_DllField_0001EFCC_Arg0 *sub_DllField_0001EFCC(Unk_sub_DllField_0001EFCC_Arg0 *arg0) {
    Unk_sub_DllField_0001EFCC_temp_r0 *temp_r0;
    Unk_sub_DllField_0001EFCC_temp_r0 *temp_r0_2;

    temp_r0 = arg0->m_4;
    if (temp_r0 != 0) {
        temp_r0->m_0->m_c(temp_r0);
        temp_r0_2 = arg0->m_4;
        if (temp_r0_2 != 0) {
            temp_r0_2->m_0->m_4(temp_r0_2);
            arg0->m_4 = 0;
        }
    }
    return arg0;
}
