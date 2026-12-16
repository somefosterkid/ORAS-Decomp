//! 0x003C8368 sub_main_003C8368
#include "types.h"
#include "main/Unk_sub_main_003C8368_Arg0_4.h"
#include "main/Unk_sub_main_003C8368_Arg0.h"
#include "main/Unk_sub_main_003C8368_Ret1.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


extern "C" s32 sub_main_003C7CB8(...);
extern "C" u32 sub_main_0044EA88(...);
extern "C" u8 *sub_main_004D85F8(...);



extern "C" u32 sub_main_003C8368(Unk_sub_main_003C8368_Arg0 *arg0) {
    s32 var_r3;
    s32 temp_r5;
    u32 temp_r0;

    if (((Unk_sub_main_003C8368_Ret1 *)sub_main_004D85F8(arg0->m_4, 0))->m_26 == 0xA) {
        var_r3 = 1;
    } else {
        var_r3 = 0;
    }
    temp_r5 = sub_main_003C7CB8(arg0, arg0->m_4->m_C, 1, var_r3);
    temp_r0 = (u32) (((Unk_sub_main_003C8368_Ret1 *)sub_main_004D85F8(arg0->m_4, 0))->m_20 & 0x4000) >> 0xE;
    if ((temp_r0 != 0) && (temp_r5 == -1)) {
        return sub_main_0044EA88(0x10004, 0x3C, 0);
    }
    return temp_r0;
}
