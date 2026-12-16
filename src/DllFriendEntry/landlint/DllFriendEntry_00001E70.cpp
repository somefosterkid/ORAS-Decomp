//! DllFriendEntry:0x00001E70 sub_DllFriendEntry_00001E70
#include "types.h"
#include "DllFriendEntry/Unk_sub_DllFriendEntry_00001E70_temp_r0_2_0.h"
#include "DllFriendEntry/Unk_sub_DllFriendEntry_00001E70_temp_r0_2.h"
#include "DllFriendEntry/Unk_sub_DllFriendEntry_00001E70_temp_r0_0.h"
#include "DllFriendEntry/Unk_sub_DllFriendEntry_00001E70_temp_r0.h"
#include "DllFriendEntry/Unk_sub_DllFriendEntry_00001E70_temp_r0_3_0.h"
#include "DllFriendEntry/Unk_sub_DllFriendEntry_00001E70_temp_r0_3.h"
#include "DllFriendEntry/Unk_sub_DllFriendEntry_00001E70_temp_r0_4_0.h"
#include "DllFriendEntry/Unk_sub_DllFriendEntry_00001E70_temp_r0_4.h"
#include "DllFriendEntry/Unk_sub_DllFriendEntry_00001E70_temp_r0_5_0.h"
#include "DllFriendEntry/Unk_sub_DllFriendEntry_00001E70_temp_r0_5.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


extern "C" u8 **sub_DllFriendEntry_00000358(...);
extern "C" s32 sub_DllFriendEntry_000003B0(...);


extern "C" void sub_DllFriendEntry_00001E70(s32 arg0, s32 arg1) {
    s32 sp0;
    Unk_sub_DllFriendEntry_00001E70_temp_r0 *temp_r0;
    Unk_sub_DllFriendEntry_00001E70_temp_r0_2 *temp_r0_2;
    Unk_sub_DllFriendEntry_00001E70_temp_r0_3 *temp_r0_3;
    Unk_sub_DllFriendEntry_00001E70_temp_r0_4 *temp_r0_4;
    Unk_sub_DllFriendEntry_00001E70_temp_r0_5 *temp_r0_5;

    temp_r0 = (Unk_sub_DllFriendEntry_00001E70_temp_r0 *)sub_DllFriendEntry_00000358(sub_DllFriendEntry_000003B0(arg0, 0), 0x4D);
    if (temp_r0 != 0) {
        temp_r0_2 = (Unk_sub_DllFriendEntry_00001E70_temp_r0_2 *)sub_DllFriendEntry_00000358(sub_DllFriendEntry_000003B0(arg1, 0), 0x1E);
        temp_r0_2->m_0->m_c(&sp0, (u8 **)temp_r0_2, 0);
        temp_r0->m_0->m_10((u8 **)temp_r0, 0, &sp0);
        temp_r0_3 = (Unk_sub_DllFriendEntry_00001E70_temp_r0_3 *)sub_DllFriendEntry_00000358(sub_DllFriendEntry_000003B0(arg1, 0), 0x1E);
        temp_r0_3->m_0->m_c(&sp0, (u8 **)temp_r0_3, 1);
        temp_r0->m_0->m_10((u8 **)temp_r0, 1, &sp0);
        temp_r0_4 = (Unk_sub_DllFriendEntry_00001E70_temp_r0_4 *)sub_DllFriendEntry_00000358(sub_DllFriendEntry_000003B0(arg1, 0), 0x1E);
        temp_r0_4->m_0->m_c(&sp0, (u8 **)temp_r0_4, 2);
        temp_r0->m_0->m_10((u8 **)temp_r0, 2, &sp0);
        temp_r0_5 = (Unk_sub_DllFriendEntry_00001E70_temp_r0_5 *)sub_DllFriendEntry_00000358(sub_DllFriendEntry_000003B0(arg1, 0), 0x1E);
        temp_r0_5->m_0->m_c(&sp0, (u8 **)temp_r0_5, 3);
        temp_r0->m_0->m_10((u8 **)temp_r0, 3, &sp0);
    }
}
