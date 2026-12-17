//@flags: fpreg
//! DllBattle:0x000BAE50 sub_DllBattle_000BAE50
#include "types.h"
#include "DllBattle/sub_DllBattle_0004F744.h"
#include "DllBattle/sub_DllBattle_000511D8.h"
#include "DllBattle/sub_DllBattle_00051210.h"
#include "proto/sub_DllBattle_00051230.h"
#include "DllBattle/sub_DllBattle_00058C4C.h"
#include "DllBattle/sub_DllBattle_0006D88C.h"
#include "DllBattle/sub_DllBattle_0006FCC0.h"
#include "DllBattle/sub_DllBattle_00071668.h"
#include "DllBattle/sub_DllBattle_0007A934.h"
#include "DllBattle/Unk_sub_DllBattle_000BAE50_temp_r0_2.h"
#include "DllBattle/Unk_sub_DllBattle_000BAE50_temp_r0_3.h"
#include "DllBattle/Unk_sub_DllBattle_000BAE50_temp_r0_5.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;




















//! DllBattle:0x000BAE50 sub_DllBattle_000BAE50
extern "C" void sub_DllBattle_000BAE50(s32 arg0, void * arg1, s8 arg2) {
    u8 *temp_r0;
    s8 temp_r5;
    s32 temp_r5_c;
    u32 temp_r6;
    Unk_sub_DllBattle_000BAE50_temp_r0_2 *temp_r0_2;
    Unk_sub_DllBattle_000BAE50_temp_r0_3 *temp_r0_3;
    u8 *temp_r0_4;
    Unk_sub_DllBattle_000BAE50_temp_r0_5 *temp_r0_5;

    if (sub_DllBattle_00071668(3) == arg2) {
        temp_r0 = (u8 *)(sub_DllBattle_00058C4C(arg1, arg2));
        temp_r6 = sub_DllBattle_00051230(temp_r0, 2);
        temp_r5 = sub_DllBattle_0004F744(temp_r0, 1);
        temp_r5_c = temp_r5;
        if ((sub_DllBattle_0007A934(temp_r0, 0xD) > temp_r6) && (temp_r5_c != 0)) {
            temp_r0_2 = (Unk_sub_DllBattle_000BAE50_temp_r0_2 *)sub_DllBattle_0006FCC0(arg1, 7, arg2);
            temp_r0_2->m_4 = 1;
            temp_r0_2->m_14 = (s32) (0 - temp_r6);
            temp_r0_2->m_6 = 1;
            temp_r0_2->m_7 = arg2;
            sub_DllBattle_0006D88C(arg1, temp_r0_2);
            temp_r0_3 = (Unk_sub_DllBattle_000BAE50_temp_r0_3 *)sub_DllBattle_0006FCC0(arg1, 0xD, arg2);
            temp_r0_3->m_4 = 1;
            temp_r0_3->m_c = arg2;
            temp_r0_3->m_17 = temp_r5_c;
            temp_r0_3->m_16 = 1;
            temp_r0_3->m_18 = (u8) (temp_r0_3->m_18 | 7);
            sub_DllBattle_0006D88C(arg1, temp_r0_3);
            temp_r0_4 = sub_DllBattle_0006FCC0(arg1, 3, arg2);
            sub_DllBattle_00051210(temp_r0_4 + 4, 2, 0x265);
            sub_DllBattle_000511D8(temp_r0_4 + 4, arg2);
            sub_DllBattle_0006D88C(arg1, temp_r0_4);
            temp_r0_5 = (Unk_sub_DllBattle_000BAE50_temp_r0_5 *)sub_DllBattle_0006FCC0(arg1, 0x22, arg2);
            temp_r0_5->m_4 = arg2;
            temp_r0_5->m_5 = 1;
            sub_DllBattle_0006D88C(arg1, temp_r0_5);
        }
    }
}
