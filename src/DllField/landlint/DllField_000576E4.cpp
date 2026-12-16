//! DllField:0x000576E4 sub_DllField_000576E4
#include "types.h"
#include "DllField/sub_DllField_00000330.h"
#include "DllField/sub_DllField_00001048.h"
#include "DllField/Unk_sub_DllField_000576E4_Arg1.h"
#include "DllField/Unk_sub_DllField_000576E4_Ret1_C_1C.h"
#include "DllField/Unk_sub_DllField_000576E4_Ret1_C.h"
#include "DllField/Unk_sub_DllField_000576E4_Ret1.h"
#include "DllField/Unk_sub_DllField_000576E4_Arg0_44_90.h"
#include "DllField/Unk_sub_DllField_000576E4_Arg0_44.h"
#include "DllField/Unk_sub_DllField_000576E4_Arg0.h"
#include "DllField/Unk_sub_DllField_000576E4_var_r4_0.h"
#include "DllField/Unk_sub_DllField_000576E4_var_r4.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


extern "C" s32 sub_DllField_000001F8(...);
extern "C" s32 sub_DllField_00000278(...);
extern "C" u8 **sub_DllField_00000290(...);
extern "C" s32 sub_DllField_00000438(...);
extern "C" s32 sub_DllField_00000B30(...);
extern "C" s32 sub_DllField_00000B40(...);
extern "C" s32 sub_DllField_00001038(...);
extern "C" s32 sub_DllField_00002D70(...);
extern "C" s32 sub_DllField_00002D78(...);











extern "C" s32 sub_DllField_000576E4(Unk_sub_DllField_000576E4_Arg0 *arg0, Unk_sub_DllField_000576E4_Arg1 *arg1) {
    s16 temp_r4;
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r0_3;
    s32 temp_r7;
    s32 temp_r8;
    s32 temp_sb;
    u8 temp_r5;
    Unk_sub_DllField_000576E4_var_r4 *var_r4;

    temp_r4 = (s16) arg1->m_4;
    temp_r5 = (u8) arg1->m_c;
    if ((temp_r0 = sub_DllField_00000B30(((Unk_sub_DllField_000576E4_Ret1 *)sub_DllField_00001048())->m_c->m_1c->m_14, temp_r4)) != 0) {
        temp_sb = sub_DllField_00000B40();
        temp_r8 = sub_DllField_00001038(temp_r0);
        temp_r0_2 = sub_DllField_00000278(8);
        temp_r0_3 = sub_DllField_000001F8(0x10, temp_r0_2);
        if (temp_r0_3 == 0) {
            var_r4 = 0;
        } else {
            var_r4 = (Unk_sub_DllField_000576E4_var_r4 *)sub_DllField_00000290(temp_r0_3, 0xD, temp_r0_2);
        }
        sub_DllField_00002D70(temp_r0, var_r4);
        temp_r7 = sub_DllField_00000438(var_r4);
        sub_DllField_00002D78(temp_sb, temp_r7, sub_DllField_00000438(arg0->m_44->m_90->m_134), temp_r8, (s32) temp_r5);
        if (var_r4 != 0) {
            var_r4->m_0->m_4((u8 **)var_r4);
        }
        return 0;
    }
    sub_DllField_00000330(0, 0, 0);
    return 0;
}
