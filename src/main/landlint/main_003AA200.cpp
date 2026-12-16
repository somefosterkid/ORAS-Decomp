//! 0x003AA200 sub_main_003AA200
#include "types.h"
#include "proto/sub_main_0012BB30.h"
#include "main/sub_main_0012BCA4.h"
#include "main/Unk_sub_main_003AA200_temp_r0_0.h"
#include "main/Unk_sub_main_003AA200_temp_r0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;






extern "C" void sub_main_003AA200(s32 arg0, s32 arg1) {
    s32 arg1_c = arg1;
    Unk_sub_main_003AA200_temp_r0 *temp_r0;

    temp_r0 = (Unk_sub_main_003AA200_temp_r0 *)sub_main_0012BCA4(arg0);
    sub_main_0012BB30(temp_r0, arg1_c, temp_r0->m_0->m_1c((u8 **)temp_r0), 1);
}
