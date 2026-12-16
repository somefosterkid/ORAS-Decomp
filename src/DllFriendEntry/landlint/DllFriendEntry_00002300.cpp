//! DllFriendEntry:0x00002300 sub_DllFriendEntry_00002300
#include "types.h"
#include "proto/sub_DllFriendEntry_00000200.h"
#include "proto/sub_DllFriendEntry_0000086C.h"
#include "DllFriendEntry/Unk_sub_DllFriendEntry_00002300_temp_r0_0.h"
#include "DllFriendEntry/Unk_sub_DllFriendEntry_00002300_temp_r0.h"
#include "DllFriendEntry/Unk_sub_DllFriendEntry_00002300_temp_r0_2_0.h"
#include "DllFriendEntry/Unk_sub_DllFriendEntry_00002300_temp_r0_2.h"
#include "DllFriendEntry/Unk_sub_DllFriendEntry_00002300_temp_r4.h"
#include "DllFriendEntry/Unk_sub_DllFriendEntry_00002300_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


extern "C" s32 sub_DllFriendEntry_00000240(...);



extern "C" s32 sub_DllFriendEntry_00002300(Unk_sub_DllFriendEntry_00002300_Arg0 *arg0, s32 af_p1, s32 af_p2) {
    s32 temp_r5;
    s32 var_r0;
    Unk_sub_DllFriendEntry_00002300_temp_r0 *temp_r0;
    Unk_sub_DllFriendEntry_00002300_temp_r0_2 *temp_r0_2;
    Unk_sub_DllFriendEntry_00002300_temp_r4 *temp_r4;

    var_r0 = sub_DllFriendEntry_00000240(arg0, af_p1, af_p2);
    if (var_r0 != 0) {
        temp_r4 = arg0->m_24;
        temp_r5 = sub_DllFriendEntry_0000086C(temp_r4);
        temp_r0 = temp_r4->m_8;
        if (temp_r0 != 0) {
            temp_r0->m_0->m_20(temp_r0);
        }
        temp_r0_2 = temp_r4->m_c;
        if (temp_r0_2 != 0) {
            temp_r0_2->m_0->m_20(temp_r0_2);
        }
        if (temp_r5 != 0) {
            return 0;
        }
        sub_DllFriendEntry_00000200(2, 0, 8, 0);
        var_r0 = 1;
        /* Duplicate return node #8. Try simplifying control flow for better match */
        return var_r0;
    }
    return var_r0;
}
