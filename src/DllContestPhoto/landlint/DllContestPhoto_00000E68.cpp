//! DllContestPhoto:0x00000E68 sub_DllContestPhoto_00000E68
#include "types.h"
#include "DllContestPhoto/Unk_sub_DllContestPhoto_00000E68_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


extern "C" s32 sub_DllContestPhoto_000003D0(...);
extern "C" s32 sub_DllContestPhoto_000003F8(...);
extern "C" s32 sub_DllContestPhoto_000004D8(...);
extern "C" s32 sub_DllContestPhoto_000004E0(...);
extern "C" s32 sub_DllContestPhoto_000004E8(...);
extern "C" s32 sub_DllContestPhoto_000004F0(...);
extern "C" s32 sub_DllContestPhoto_000004F8(...);







extern "C" void sub_DllContestPhoto_00000E68(Unk_sub_DllContestPhoto_00000E68_Arg0 *arg0) {
    s32 temp_r0;
    s32 temp_r4;
    s32 temp_r4_2;
    s32 var_r4;
    s32 var_r5;

    if (sub_DllContestPhoto_000004D8() != 0) {
        temp_r4 = sub_DllContestPhoto_000003F8(arg0);
        sub_DllContestPhoto_000004E0(sub_DllContestPhoto_000003D0(arg0), temp_r4, 1);
        temp_r4_2 = sub_DllContestPhoto_000003F8(arg0);
        sub_DllContestPhoto_000004E0(sub_DllContestPhoto_000003D0(arg0), temp_r4_2, 0);
        sub_DllContestPhoto_000004E8(sub_DllContestPhoto_000003D0(arg0), 1);
        var_r5 = 0;
        var_r4 = 0;
        do {
            temp_r0 = sub_DllContestPhoto_000004F0(arg0->m_80, var_r4);
            var_r4 += 1;
            var_r5 |= temp_r0;
        } while (var_r4 < 3);
        if (var_r5 != 0) {
            sub_DllContestPhoto_000004F8(arg0->m_88, sub_DllContestPhoto_000003F8(arg0), 1);
        }
    }
}
