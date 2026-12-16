//! 0x003571A4 sub_main_003571A4
#include "types.h"
#include "main/sub_main_00139A34.h"
#include "proto/sub_main_004195F4.h"
#include "main/sub_main_004C8CE0.h"
#include "main/Unk_sub_main_003571A4_temp_r0.h"
#include "main/Unk_sub_main_003571A4_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;








extern s32 data_0057BF9C;

extern "C" void sub_main_003571A4(Unk_sub_main_003571A4_Arg0 *arg0) {
    s32 temp_r0_2;
    s32 temp_r6;
    s32 temp_r7;
    u32 var_r4;
    Unk_sub_main_003571A4_temp_r0 *temp_r0;

    var_r4 = 0;
    do {
        temp_r0 = (Unk_sub_main_003571A4_temp_r0 *)((u8 *) ((u8 *)&data_0057BF9C + (var_r4 * 8)));
        temp_r6 = temp_r0->m_0;
        sub_main_00139A34(arg0->m_2c, temp_r0->m_4, arg0->m_34);
        temp_r7 = arg0->m_34;
        if ((temp_r0_2 = sub_main_004C8CE0(arg0->m_1c, temp_r6)) != 0) {
            sub_main_004195F4(temp_r0_2, temp_r7, -1);
        }
        var_r4 += 1;
    } while (var_r4 < 0xEU);
}
