//! DllSecretBaseQR:0x00003668 sub_DllSecretBaseQR_00003668
#include "types.h"
#include "proto/sub_DllSecretBaseQR_00000450.h"
#include "DllSecretBaseQR/Unk_sub_DllSecretBaseQR_00003668_temp_r0_0.h"
#include "DllSecretBaseQR/Unk_sub_DllSecretBaseQR_00003668_temp_r0.h"
#include "DllSecretBaseQR/Unk_sub_DllSecretBaseQR_00003668_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


extern "C" s32 sub_DllSecretBaseQR_00000198(...);
extern "C" s32 sub_DllSecretBaseQR_00000448(...);



extern "C" s32 sub_DllSecretBaseQR_00003668(Unk_sub_DllSecretBaseQR_00003668_Arg0 *arg0) {
    Unk_sub_DllSecretBaseQR_00003668_temp_r0 *temp_r0;

    if (arg0->m_208 != 0) {
        sub_DllSecretBaseQR_00000448(arg0->m_208);
        sub_DllSecretBaseQR_00000450(arg0->m_208);
    }
    temp_r0 = arg0->m_204;
    if (temp_r0 != 0) {
        temp_r0->m_0->m_4(temp_r0);
        arg0->m_204 = 0;
    }
    arg0->m_208 = 0;
    if (arg0->m_20c != 0) {
        sub_DllSecretBaseQR_00000198(arg0->m_20c);
        arg0->m_20c = 0;
    }
    return 1;
}
