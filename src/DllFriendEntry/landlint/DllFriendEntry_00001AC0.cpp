//! DllFriendEntry:0x00001AC0 sub_DllFriendEntry_00001AC0
#include "types.h"
#include "DllFriendEntry/Unk_sub_DllFriendEntry_00001AC0_temp_r0_2_0.h"
#include "DllFriendEntry/Unk_sub_DllFriendEntry_00001AC0_temp_r0_2.h"
#include "DllFriendEntry/Unk_sub_DllFriendEntry_00001AC0_temp_r0_3_0.h"
#include "DllFriendEntry/Unk_sub_DllFriendEntry_00001AC0_temp_r0_3.h"
#include "DllFriendEntry/Unk_sub_DllFriendEntry_00001AC0_temp_r0_0.h"
#include "DllFriendEntry/Unk_sub_DllFriendEntry_00001AC0_temp_r0.h"
#include "DllFriendEntry/Unk_sub_DllFriendEntry_00001AC0_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


extern "C" s32 sub_DllFriendEntry_00000198(...);
extern "C" s32 sub_DllFriendEntry_00000308(...);
extern "C" s32 sub_DllFriendEntry_00000318(...);
extern "C" s32 sub_DllFriendEntry_00000320(...);
extern "C" s32 sub_DllFriendEntry_00000380(...);





extern "C" void sub_DllFriendEntry_00001AC0(Unk_sub_DllFriendEntry_00001AC0_Arg0 *arg0) {
    Unk_sub_DllFriendEntry_00001AC0_temp_r0 *temp_r0;
    Unk_sub_DllFriendEntry_00001AC0_temp_r0_2 *temp_r0_2;
    Unk_sub_DllFriendEntry_00001AC0_temp_r0_3 *temp_r0_3;

    if (arg0->m_8 != 0) {
        sub_DllFriendEntry_00000308();
        sub_DllFriendEntry_00000318();
        sub_DllFriendEntry_00000308();
        sub_DllFriendEntry_00000320();
        if (arg0->m_B2C != 0) {
            sub_DllFriendEntry_00000198();
            temp_r0 = arg0->m_B2C;
            if (temp_r0 != 0) {
                temp_r0->m_0->m_4(temp_r0);
                arg0->m_B2C = 0;
            }
        }
        temp_r0_2 = arg0->m_8;
        if (temp_r0_2 != 0) {
            temp_r0_2->m_0->m_18(temp_r0_2);
            arg0->m_8 = 0;
        }
        temp_r0_3 = arg0->m_C;
        if (temp_r0_3 != 0) {
            temp_r0_3->m_0->m_18(temp_r0_3);
            arg0->m_C = 0;
        }
        sub_DllFriendEntry_00000380(&arg0->m_10);
    }
}
