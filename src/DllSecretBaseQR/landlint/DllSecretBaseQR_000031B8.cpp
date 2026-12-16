//! DllSecretBaseQR:0x000031B8 sub_DllSecretBaseQR_000031B8
#include "types.h"
#include "DllSecretBaseQR/Unk_sub_DllSecretBaseQR_000031B8_temp_r0_0.h"
#include "DllSecretBaseQR/Unk_sub_DllSecretBaseQR_000031B8_temp_r0.h"
#include "DllSecretBaseQR/Unk_sub_DllSecretBaseQR_000031B8_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


extern "C" s32 sub_DllSecretBaseQR_00000198(...);
extern "C" s32 sub_DllSecretBaseQR_00000528(...);


extern "C" s32 sub_DllSecretBaseQR_000031B8(Unk_sub_DllSecretBaseQR_000031B8_Arg0 *arg0) {
    Unk_sub_DllSecretBaseQR_000031B8_temp_r0 *temp_r0;

    temp_r0 = arg0->m_40;
    if (temp_r0 != 0) {
        temp_r0->m_0->m_18(temp_r0);
        arg0->m_40 = 0;
    }
    if (arg0->m_1d0 != 0) {
        sub_DllSecretBaseQR_00000198(arg0->m_1d0);
        arg0->m_1d0 = 0;
    }
    sub_DllSecretBaseQR_00000528(&arg0->m_28);
    return 1;
}
