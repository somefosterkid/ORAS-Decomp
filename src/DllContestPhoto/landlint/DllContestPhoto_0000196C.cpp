//! DllContestPhoto:0x0000196C sub_DllContestPhoto_0000196C
#include "types.h"
#include "DllContestPhoto/Unk_sub_DllContestPhoto_0000196C_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


extern "C" s32 sub_DllContestPhoto_00000610(...);
extern "C" s32 sub_DllContestPhoto_00000618(...);


extern "C" void sub_DllContestPhoto_0000196C(Unk_sub_DllContestPhoto_0000196C_Arg0 *arg0, s32 arg1) {
    s32 var_r0;
    u32 temp_r0;

    arg0->m_60 = 0xB;
    temp_r0 = sub_DllContestPhoto_00000610(arg1) + 1;
    switch (temp_r0) {
    default:
        return;
    case 4:
    case 5:
        var_r0 = 9;
        arg0->m_60 = var_r0;
        return;
    case 9:
    case 10:
    case 15:
        arg0->m_64 = 1;
        return;
    case 11:
        var_r0 = 8;
        /* Duplicate return node #22. Try simplifying control flow for better match */
        arg0->m_60 = var_r0;
        return;
    case 0:
    case 1:
    case 2:
    case 3:
    case 7:
    case 8:
    case 12:
    case 13:
        sub_DllContestPhoto_00000618(0, 0, 0);
        return;
    }
}
