//! DllField:0x00050D34 sub_DllField_00050D34
#include "types.h"
#include "DllField/sub_DllField_00001048.h"
#include "DllField/Unk_sub_DllField_00050D34_Arg1.h"
#include "DllField/Unk_sub_DllField_00050D34_temp_r4_1C.h"
#include "DllField/Unk_sub_DllField_00050D34_temp_r4.h"
#include "DllField/Unk_sub_DllField_00050D34_Ret1.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


extern "C" s32 sub_DllField_00000330(u32 a, u32 b, u32 c);
extern "C" u32 sub_DllField_00000B28(...);
extern "C" s32 sub_DllField_000010A8(...);
extern "C" s32 sub_DllField_000010B8(...);
extern "C" s32 sub_DllField_00002398(...);
extern "C" s32 sub_DllField_00002838(...);
extern "C" s32 sub_DllField_00002840(...);








extern "C" s32 sub_DllField_00050D34(s32 arg0, Unk_sub_DllField_00050D34_Arg1 *arg1) {
    s32 temp_r0;
    s32 temp_r8;
    u16 temp_r5;
    u16 temp_r6;
    u16 temp_r7;
    Unk_sub_DllField_00050D34_temp_r4 *temp_r4;

    temp_r5 = (u16) arg1->m_4;
    temp_r6 = (u16) arg1->m_8;
    temp_r7 = (u16) arg1->m_c;
    temp_r4 = ((Unk_sub_DllField_00050D34_Ret1 *)sub_DllField_00001048())->m_c;
    temp_r8 = temp_r4->m_1c->m_14;
    if (sub_DllField_00000B28(temp_r8) <= (u32) temp_r5) {
        sub_DllField_00000330(0, 0, 0);
    } else {
        temp_r0 = sub_DllField_000010A8(temp_r8, temp_r5);
        sub_DllField_00002398(temp_r4->m_1c->m_0 + 0x13400 + 0x248, temp_r0, 1);
        sub_DllField_000010B8(temp_r0, (u8) temp_r7);
        sub_DllField_00002838(temp_r0);
        sub_DllField_00002840(temp_r0, (u8) temp_r6);
    }
    return 0;
}
