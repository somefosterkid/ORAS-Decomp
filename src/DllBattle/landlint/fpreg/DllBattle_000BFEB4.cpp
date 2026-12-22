//@flags: fpreg
//! DllBattle:0x000BFEB4 sub_DllBattle_000BFEB4
#include "types.h"
#include "DllBattle/sub_DllBattle_0004FA68.h"
#include "DllBattle/sub_DllBattle_000511D8.h"
#include "DllBattle/sub_DllBattle_00051210.h"
#include "DllBattle/sub_DllBattle_00058C4C.h"
#include "DllBattle/sub_DllBattle_0006D88C.h"
#include "DllBattle/sub_DllBattle_0006FCC0.h"
#include "DllBattle/sub_DllBattle_00071668.h"
#include "DllBattle/Unk_sub_DllBattle_000BFEB4_temp_r0_2.h"
#include "DllBattle/Unk_sub_DllBattle_000BFEB4_temp_r0_3.h"
#include "DllBattle/Unk_sub_DllBattle_000BFEB4_temp_r0_4_c.h"
#include "DllBattle/Unk_sub_DllBattle_000BFEB4_temp_r0_5.h"
#include "DllBattle/Unk_sub_DllBattle_000BFEB4_temp_r0_6.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
struct Unk_DllBattle_PokeParam;
typedef long long s64;
typedef unsigned long long u64;

class Unk_DllBattle_EventCtx;
















extern "C" void sub_DllBattle_000BFEB4(s32 arg0, Unk_DllBattle_EventCtx *arg1, s8 arg2) {
    Unk_DllBattle_EventCtx *arg1_c = arg1;
    Unk_DllBattle_PokeParam *temp_r0;
    s32 temp_r5;
    s32 temp_r6;
    s32 temp_r7;
    Unk_sub_DllBattle_000BFEB4_temp_r0_2 *temp_r0_2;
    Unk_sub_DllBattle_000BFEB4_temp_r0_3 *temp_r0_3;
    Unk_sub_DllBattle_000BFEB4_temp_r0_4_c *temp_r0_4;
    Unk_sub_DllBattle_000BFEB4_temp_r0_4_c *temp_r0_4_c;
    Unk_sub_DllBattle_000BFEB4_temp_r0_5 *temp_r0_5;
    Unk_sub_DllBattle_000BFEB4_temp_r0_6 *temp_r0_6;
    u8 *temp_r0_7;

    if (sub_DllBattle_00071668(2) == arg2) {
        temp_r0 = sub_DllBattle_00058C4C(arg1_c, arg2);
        temp_r5 = sub_DllBattle_0004FA68(temp_r0, 1);
        temp_r6 = sub_DllBattle_0004FA68(temp_r0, 2);
        temp_r7 = sub_DllBattle_0004FA68(temp_r0, 0);
        if (temp_r5 != 0) {
            temp_r0_2 = (Unk_sub_DllBattle_000BFEB4_temp_r0_2 *)sub_DllBattle_0006FCC0(arg1_c, 0xD, arg2);
            temp_r0_2->m_4 = 2;
            temp_r0_2->m_16 = 1;
            temp_r0_2->m_17 = (s8) (0 - temp_r5);
            temp_r0_2->m_18 = (u8) (temp_r0_2->m_18 | 4);
            temp_r0_2->m_c = arg2;
            sub_DllBattle_0006D88C(arg1_c, temp_r0_2);
            temp_r0_3 = (Unk_sub_DllBattle_000BFEB4_temp_r0_3 *)sub_DllBattle_0006FCC0(arg1_c, 0x27, arg2);
            temp_r0_3->m_5 = 1;
            temp_r0_3->m_4 = arg2;
            temp_r0_3->m_6 = 0;
            sub_DllBattle_0006D88C(arg1_c, temp_r0_3);
        }
        if (temp_r6 != 0) {
            temp_r0_4 = (Unk_sub_DllBattle_000BFEB4_temp_r0_4_c *)sub_DllBattle_0006FCC0(arg1_c, 0xD, arg2);
            temp_r0_4_c = temp_r0_4;
            temp_r0_4_c->m_16 = 1;
            temp_r0_4_c->m_4 = 4;
            temp_r0_4_c->m_17 = (s8) (0 - temp_r6);
            temp_r0_4_c->m_18 = (u8) (temp_r0_4_c->m_18 | 4);
            temp_r0_4_c->m_c = arg2;
            sub_DllBattle_0006D88C(arg1_c, temp_r0_4_c);
            temp_r0_5 = (Unk_sub_DllBattle_000BFEB4_temp_r0_5 *)sub_DllBattle_0006FCC0(arg1_c, 0x27, arg2);
            temp_r0_5->m_4 = arg2;
            temp_r0_5->m_5 = 2;
            temp_r0_5->m_6 = 0;
            sub_DllBattle_0006D88C(arg1_c, temp_r0_5);
        }
        if (temp_r7 != 0) {
            temp_r0_6 = (Unk_sub_DllBattle_000BFEB4_temp_r0_6 *)sub_DllBattle_0006FCC0(arg1_c, 0x27, arg2);
            temp_r0_6->m_4 = arg2;
            temp_r0_6->m_5 = 0;
            temp_r0_6->m_6 = 0;
            sub_DllBattle_0006D88C(arg1_c, temp_r0_6);
            temp_r0_7 = sub_DllBattle_0006FCC0(arg1_c, 3, arg2);
            sub_DllBattle_00051210(temp_r0_7 + 4, 2, 0x2D4);
            sub_DllBattle_000511D8(temp_r0_7 + 4, arg2);
            sub_DllBattle_0006D88C(arg1_c, temp_r0_7);
        }
    }
}
