//! DllBattle:0x000B7E78 sub_DllBattle_000B7E78
#include "types.h"
#include "DllBattle/sub_DllBattle_0006B618.h"
#include "DllBattle/sub_DllBattle_00071668.h"
#include "DllBattle/Unk_sub_DllBattle_000B7E78_temp_r0.h"
#include "DllBattle/Unk_sub_DllBattle_000B7E78_temp_r0_2.h"
#include "DllBattle/Unk_sub_DllBattle_000B7E78_temp_r0_3.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


extern "C" s32 sub_DllBattle_0004FD78(...);
extern "C" s32 sub_DllBattle_000511D8(...);
extern "C" s32 sub_DllBattle_00051210(...);
extern "C" s32 sub_DllBattle_00051254(...);
extern "C" s32 sub_DllBattle_00058C4C(...);
extern "C" s32 sub_DllBattle_0006D88C(...);
extern "C" u8 *sub_DllBattle_0006FCC0(...);
extern "C" s32 sub_DllBattle_0007A934(...);










extern "C" void sub_DllBattle_000B7E78(s32 arg0, s32 arg1, s8 arg2) {
    s32 temp_r7;
    s32 temp_r8;
    Unk_sub_DllBattle_000B7E78_temp_r0 *temp_r0;
    Unk_sub_DllBattle_000B7E78_temp_r0_2 *temp_r0_2;
    Unk_sub_DllBattle_000B7E78_temp_r0_3 *temp_r0_3;

    if (sub_DllBattle_00071668(3) == arg2) {
        temp_r7 = sub_DllBattle_00058C4C(arg1, arg2);
        if (sub_DllBattle_00051254(temp_r7) == 0) {
            temp_r0 = (Unk_sub_DllBattle_000B7E78_temp_r0 *)sub_DllBattle_0006FCC0(arg1, 0xB, arg2);
            temp_r0->m_f = arg2;
            temp_r0->m_4 = 2;
            temp_r0->m_8 = sub_DllBattle_0004FD78(3);
            temp_r0->m_c = 1;
            temp_r0->m_10 = 1;
            temp_r0->m_e = 1;
            sub_DllBattle_00051210(&temp_r0->m_14, 2, 0x27E);
            sub_DllBattle_000511D8(&temp_r0->m_14, arg2);
            sub_DllBattle_0006D88C(arg1, temp_r0);
            temp_r0_2 = (Unk_sub_DllBattle_000B7E78_temp_r0_2 *)sub_DllBattle_0006FCC0(arg1, 4, arg2);
            temp_r0_2->m_6 = arg2;
            temp_r8 = sub_DllBattle_0007A934(temp_r7, 0xE);
            temp_r0_2->m_4 = (s16) (temp_r8 - sub_DllBattle_0007A934(temp_r7, 0xD));
            temp_r0_2->m_0 = (s32) (temp_r0_2->m_0 | 0x01000000);
            sub_DllBattle_0006D88C(arg1, temp_r0_2);
            temp_r0_3 = (Unk_sub_DllBattle_000B7E78_temp_r0_3 *)sub_DllBattle_0006FCC0(arg1, 0x22, arg2);
            temp_r0_3->m_4 = arg2;
            temp_r0_3->m_5 = 4;
            temp_r0_3->m_0 = (s32) (temp_r0_3->m_0 | 0x01000000);
            sub_DllBattle_0006D88C(arg1, temp_r0_3);
            sub_DllBattle_0006B618(0x53, 0);
        }
    }
}
