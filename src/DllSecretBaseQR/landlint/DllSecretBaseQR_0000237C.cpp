//! DllSecretBaseQR:0x0000237C sub_DllSecretBaseQR_0000237C
#include "types.h"
#include "DllSecretBaseQR/sub_DllSecretBaseQR_00000460.h"
#include "DllSecretBaseQR/Unk_sub_DllSecretBaseQR_0000237C_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


extern "C" s32 sub_DllSecretBaseQR_000002F8(u8 *, int);
extern "C" s32 sub_DllSecretBaseQR_00000458(s32, int);




extern s32 data_DllSecretBaseQR_0000501C;
extern s32 data_DllSecretBaseQR_00005024;

extern "C" void sub_DllSecretBaseQR_0000237C(Unk_sub_DllSecretBaseQR_0000237C_Arg0 *arg0, s32 arg1, s32 arg2) {
    switch (arg1) {                                 /* irregular */
    default:
        sub_DllSecretBaseQR_00000458(arg0->m_214, 0);
        return;
    case 0:
        sub_DllSecretBaseQR_00000460(arg0->m_214, sub_DllSecretBaseQR_000002F8((u8 *)arg0, 1), *((s32 *)((u8 *)(&data_DllSecretBaseQR_0000501C) + (arg2 * 4))));
        return;
    case 4:
        sub_DllSecretBaseQR_00000460(arg0->m_214, sub_DllSecretBaseQR_000002F8((u8 *)arg0, 1), *((s32 *)((u8 *)&data_DllSecretBaseQR_00005024 + (arg2 * 4))));
        return;
    case 1:
        sub_DllSecretBaseQR_00000460(arg0->m_214, sub_DllSecretBaseQR_000002F8((u8 *)arg0, 1), 0x33);
        return;
    }
}
