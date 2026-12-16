//! DllUSSecretBase:0x0000E9B8 sub_DllUSSecretBase_0000E9B8
#include "types.h"
#include "DllUSSecretBase/Unk_sub_DllUSSecretBase_0000E9B8_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


extern "C" s32 sub_DllUSSecretBase_00000180(...);
extern "C" s32 sub_DllUSSecretBase_000001B0(u32 a, u32 b, u32 c);
extern "C" s32 sub_DllUSSecretBase_00000398(...);
extern "C" s32 sub_DllUSSecretBase_000008B0(...);




extern "C" s32 sub_DllUSSecretBase_0000E9B8(Unk_sub_DllUSSecretBase_0000E9B8_Arg0 *arg0, s32 arg1) {
    s32 temp_r0;
    s32 var_r0;

    temp_r0 = sub_DllUSSecretBase_000008B0(arg0->m_4);
    switch (temp_r0) {                              /* irregular */
    default:
        sub_DllUSSecretBase_000001B0(0, 0, 0);
        return 0;
    case 1:
        if (sub_DllUSSecretBase_00000398(arg1) == arg0->m_18) {
        case 0:
            return 1;
        }
        return 0;
    case 2:
        var_r0 = sub_DllUSSecretBase_00000180(sub_DllUSSecretBase_00000398(arg1), arg0->m_18);
        if (var_r0 < 0) {
            var_r0 = 0 - var_r0;
        }
        if (var_r0 <= 1) {
            /* Duplicate return node #9. Try simplifying control flow for better match */
            return 1;
        }
        /* Duplicate return node #10. Try simplifying control flow for better match */
        return 0;
    }
}
