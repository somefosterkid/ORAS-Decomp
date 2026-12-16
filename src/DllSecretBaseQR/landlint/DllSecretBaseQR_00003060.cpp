//! DllSecretBaseQR:0x00003060 sub_DllSecretBaseQR_00003060
#include "types.h"
#include "DllSecretBaseQR/Unk_sub_DllSecretBaseQR_00003060_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


extern "C" s32 sub_DllSecretBaseQR_000002D8(...);
extern "C" s32 sub_DllSecretBaseQR_00000520(...);


extern "C" void sub_DllSecretBaseQR_00003060(Unk_sub_DllSecretBaseQR_00003060_Arg0 *arg0, s32 arg1) {
    s32 var_r0;
    u32 temp_r0;

    arg0->m_C4 = 0x27;
    temp_r0 = sub_DllSecretBaseQR_00000520(arg1) + 1;
    switch (temp_r0) {
    default:
        return;
    case 4:
    case 5:
        var_r0 = 0x26;
        arg0->m_C4 = var_r0;
        return;
    case 9:
    case 10:
    case 15:
        arg0->m_1D4 = 1;
        return;
    case 11:
        var_r0 = 0x13;
        /* Duplicate return node #22. Try simplifying control flow for better match */
        arg0->m_C4 = var_r0;
        return;
    case 0:
    case 1:
    case 2:
    case 3:
    case 6:
    case 7:
    case 8:
    case 12:
    case 13:
        sub_DllSecretBaseQR_000002D8(0, 0, 0);
        return;
    }
}
