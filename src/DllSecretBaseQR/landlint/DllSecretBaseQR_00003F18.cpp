//! DllSecretBaseQR:0x00003F18 sub_DllSecretBaseQR_00003F18
#include "types.h"
#include "DllSecretBaseQR/Unk_sub_DllSecretBaseQR_00003F18_temp_r0.h"
#include "DllSecretBaseQR/Unk_sub_DllSecretBaseQR_00003F18_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;



extern "C" s32 sub_DllSecretBaseQR_00003F18(Unk_sub_DllSecretBaseQR_00003F18_Arg0 *arg0) {
    Unk_sub_DllSecretBaseQR_00003F18_temp_r0 *temp_r0;

    temp_r0 = (Unk_sub_DllSecretBaseQR_00003F18_temp_r0 *)((u8 *)arg0 - offsetof(Unk_sub_DllSecretBaseQR_00003F18_temp_r0, m_20));
    if (temp_r0->m_59 != 0x14) {
        return 1;
    }
    if (temp_r0->m_b8 == 0) {
        temp_r0->m_b8 = 1U;
    }
    return 0;
}
