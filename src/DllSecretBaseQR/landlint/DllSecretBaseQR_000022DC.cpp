//! DllSecretBaseQR:0x000022DC sub_DllSecretBaseQR_000022DC
#include "types.h"
#include "proto/sub_DllSecretBaseQR_00000438.h"
#include "proto/sub_DllSecretBaseQR_00000440.h"
#include "proto/sub_DllSecretBaseQR_00000450.h"
#include "proto/sub_DllSecretBaseQR_00000430.h"
#include "DllSecretBaseQR/Unk_sub_DllSecretBaseQR_000022DC_temp_r0_0.h"
#include "DllSecretBaseQR/Unk_sub_DllSecretBaseQR_000022DC_temp_r0.h"
#include "DllSecretBaseQR/Unk_sub_DllSecretBaseQR_000022DC_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


extern "C" s32 sub_DllSecretBaseQR_00000198(...);
extern "C" s32 sub_DllSecretBaseQR_00000448(...);






extern "C" void sub_DllSecretBaseQR_000022DC(Unk_sub_DllSecretBaseQR_000022DC_Arg0 *arg0) {
    Unk_sub_DllSecretBaseQR_000022DC_temp_r0 *temp_r0;

    sub_DllSecretBaseQR_00000438(sub_DllSecretBaseQR_00000430(), &arg0->m_78);
    sub_DllSecretBaseQR_00000440(arg0->m_1f4, 1, 0);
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
}
