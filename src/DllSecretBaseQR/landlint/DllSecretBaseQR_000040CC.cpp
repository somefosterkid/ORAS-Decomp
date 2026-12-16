//! DllSecretBaseQR:0x000040CC sub_DllSecretBaseQR_000040CC
#include "types.h"
#include "DllSecretBaseQR/Unk_sub_DllSecretBaseQR_000040CC_temp_r0.h"
#include "DllSecretBaseQR/Unk_sub_DllSecretBaseQR_000040CC_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;



extern "C" s32 sub_DllSecretBaseQR_000040CC(Unk_sub_DllSecretBaseQR_000040CC_Arg0 *arg0, s32 arg1) {
    Unk_sub_DllSecretBaseQR_000040CC_temp_r0 *temp_r0;

    temp_r0 = (Unk_sub_DllSecretBaseQR_000040CC_temp_r0 *)((u8 *)arg0 - offsetof(Unk_sub_DllSecretBaseQR_000040CC_temp_r0, m_24));
    if (arg1 != 1) {
        return 1;
    }
    if (temp_r0->m_b8 == 0) {
        temp_r0->m_b8 = 2U;
    }
    return 0;
}
