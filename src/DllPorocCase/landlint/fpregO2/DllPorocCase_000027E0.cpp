//@flags: fpregO2
//! DllPorocCase:0x000027E0 sub_DllPorocCase_000027E0
#include "types.h"
#include "DllPorocCase/Unk_sub_DllPorocCase_000027E0_Arg2.h"
#include "DllPorocCase/Unk_sub_DllPorocCase_000027E0_Arg1.h"
#include "DllPorocCase/Unk_sub_DllPorocCase_000027E0_Arg0.h"
#include "DllPorocCase/Unk_sub_DllPorocCase_000027E0_temp_r6.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


extern "C" s32 sub_DllPorocCase_000001AC(int, s32);
extern "C" s32 sub_DllPorocCase_000001B4(s32, u8 *);
extern "C" s32 sub_DllPorocCase_000001BC(s32, u8 *, int, int);
extern "C" u8 *sub_DllPorocCase_0000043C(void);
extern "C" u8 sub_DllPorocCase_000004AC(s32);
extern "C" s32 sub_DllPorocCase_000004B4(void);
extern "C" s32 sub_DllPorocCase_000004BC(s32, s32);
extern "C" s32 sub_DllPorocCase_000004C4(s32, int);
extern "C" s32 sub_DllPorocCase_000004CC(s32, u8 *, int, int, int);
extern "C" s32 sub_DllPorocCase_00001C6C(u8 *, u8 *);
extern "C" s32 sub_DllPorocCase_00002504(u8 *, u8 *);











extern "C" Unk_sub_DllPorocCase_000027E0_Arg0 *sub_DllPorocCase_000027E0(Unk_sub_DllPorocCase_000027E0_Arg0 *arg0, Unk_sub_DllPorocCase_000027E0_Arg1 *arg1, Unk_sub_DllPorocCase_000027E0_Arg2 *arg2) {
    s32 temp_r0;
    s32 var_r0;
    Unk_sub_DllPorocCase_000027E0_Arg2 *temp_r0_2;
    Unk_sub_DllPorocCase_000027E0_temp_r6 *temp_r6;

    arg0->m_38 = -1;
    arg0->m_39 = -1;
    arg0->m_3a = -1;
    arg0->m_3b = 0;
    arg0->m_3c = -1;
    arg0->m_3e = -1;
    arg0->m_40 = 0;
    arg0->m_44 = -1;
    arg0->m_45 = -1;
    arg0->m_46 = -1;
    arg0->m_47 = 0;
    arg0->m_48 = -1;
    arg0->m_4a = -1;
    arg0->m_0 = arg2;
    arg0->m_9c = arg1;
    arg0->m_4c = 0;
    arg0->m_28 = 0;
    arg0->m_98 = 0;
    arg0->m_a4 = 0.0f;
    arg0->m_a8 = 0.0f;
    arg0->m_ac = 0;
    arg0->m_a0 = sub_DllPorocCase_000004AC(arg2->m_10);
    temp_r6 = (Unk_sub_DllPorocCase_000027E0_temp_r6 *)sub_DllPorocCase_0000043C();
    temp_r0 = sub_DllPorocCase_000004B4();
    arg0->m_4 = temp_r0;
    if (arg0->m_a0 != 0) {
        sub_DllPorocCase_000004BC(temp_r0, arg1->m_10);
        sub_DllPorocCase_000004C4(arg0->m_4, 1);
    }
    arg0->m_90 = (s32) temp_r6->m_1c;
    var_r0 = sub_DllPorocCase_000001AC(0x40, arg1->m_4);
    if (var_r0 != 0) {
        var_r0 = sub_DllPorocCase_000001B4(var_r0, (u8 *)arg1);
    }
    arg0->m_8 = var_r0;
    sub_DllPorocCase_000001BC(var_r0, (u8 *)arg1, 0x80, 0x80);
    sub_DllPorocCase_000004CC(arg0->m_8, (u8 *)arg1, 1, 0, 0);
    sub_DllPorocCase_00002504((u8 *)arg0, (u8 *)arg1);
    temp_r0_2 = arg0->m_0;
    arg0->m_18 = (s32) temp_r0_2->m_0;
    arg0->m_1c = (s32) temp_r0_2->m_4;
    arg0->m_20 = (s32) temp_r0_2->m_8;
    arg0->m_24 = (s32) temp_r0_2->m_c;
    sub_DllPorocCase_00001C6C((u8 *)arg0, (u8 *)arg1);
    return arg0;
}
