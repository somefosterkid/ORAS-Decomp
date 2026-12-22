//@flags: fpreg
//! DllBattle:0x000634A8 sub_DllBattle_000634A8
#include "types.h"
#include "DllBattle/sub_DllBattle_00000228.h"
#include "DllBattle/Unk_sub_DllBattle_000634A8_temp_r0_2_0.h"
#include "DllBattle/Unk_sub_DllBattle_000634A8_temp_r0_2.h"
#include "DllBattle/Unk_sub_DllBattle_000634A8_Arg0_0.h"
#include "DllBattle/Unk_sub_DllBattle_000634A8_temp_r0_6_0.h"
#include "DllBattle/Unk_sub_DllBattle_000634A8_temp_r0_6.h"
#include "DllBattle/Unk_sub_DllBattle_000634A8_temp_r0_4_0.h"
#include "DllBattle/Unk_sub_DllBattle_000634A8_temp_r0_4.h"
#include "DllBattle/Unk_sub_DllBattle_000634A8_temp_r0_5_0.h"
#include "DllBattle/Unk_sub_DllBattle_000634A8_temp_r0_5.h"
#include "DllBattle/Unk_sub_DllBattle_000634A8_temp_r1_0.h"
#include "DllBattle/Unk_sub_DllBattle_000634A8_temp_r1.h"
#include "DllBattle/Unk_sub_DllBattle_000634A8_temp_r0_3_0.h"
#include "DllBattle/Unk_sub_DllBattle_000634A8_temp_r0_3.h"
#include "DllBattle/Unk_sub_DllBattle_000634A8_Arg0.h"
#include "DllBattle/Unk_sub_DllBattle_000634A8_temp_r0_c_0.h"
#include "DllBattle/Unk_sub_DllBattle_000634A8_temp_r0_c.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


#include <new>



extern "C" void sub_DllBattle_000634A8(Unk_sub_DllBattle_000634A8_Arg0 *arg0) {
    s32 var_r5;
    u8 **temp_r0;
    Unk_sub_DllBattle_000634A8_temp_r0_c *temp_r0_c;
    Unk_sub_DllBattle_000634A8_temp_r0_2 *temp_r0_2;
    Unk_sub_DllBattle_000634A8_temp_r0_3 *temp_r0_3;
    Unk_sub_DllBattle_000634A8_temp_r0_4 *temp_r0_4;
    Unk_sub_DllBattle_000634A8_temp_r0_5 *temp_r0_5;
    Unk_sub_DllBattle_000634A8_temp_r0_6 *temp_r0_6;
    Unk_sub_DllBattle_000634A8_temp_r1 *temp_r1;

    if (arg0->m_0->m_98((u8 *)arg0) != 0) {
        arg0->m_0->m_d4((u8 *)arg0);
        var_r5 = 0;
        do {
            if (arg0->m_d0[var_r5] != 0) {
                operator delete(arg0->m_d0[var_r5]);
                arg0->m_d0[var_r5] = 0;
            }
            temp_r0 = arg0->m_dc[var_r5];
            temp_r0_c = (Unk_sub_DllBattle_000634A8_temp_r0_c *)temp_r0;
            if (temp_r0_c != 0) {
                temp_r0_c->m_0->m_4(temp_r0_c);
                arg0->m_dc[var_r5] = 0;
            }
            temp_r0_2 = arg0->m_e8[var_r5];
            if (temp_r0_2 != 0) {
                temp_r0_2->m_0->m_4(temp_r0_2);
                arg0->m_e8[var_r5] = 0;
            }
            var_r5 += 1;
        } while (var_r5 < 3);
        if (arg0->m_128 != 0) {
            sub_DllBattle_00000228(arg0->m_128);
            arg0->m_128 = 0;
        }
        temp_r0_3 = arg0->m_12c;
        if (temp_r0_3 != 0) {
            temp_r0_3->m_0->m_4(temp_r0_3);
            arg0->m_12c = 0;
        }
        temp_r0_4 = arg0->m_f4;
        if (temp_r0_4 != 0) {
            temp_r1 = arg0->m_100;
            if (temp_r1 != 0) {
                temp_r1->m_0->m_4((u8 **)temp_r1);
                arg0->m_100 = 0;
            } else {
                temp_r0_4->m_0->m_4(temp_r0_4);
            }
            arg0->m_f4 = 0;
        }
        temp_r0_5 = arg0->m_fc;
        if (temp_r0_5 != 0) {
            temp_r0_5->m_0->m_4(temp_r0_5);
            arg0->m_fc = 0;
        }
        temp_r0_6 = arg0->m_cc;
        if (temp_r0_6 != 0) {
            temp_r0_6->m_0->m_4(temp_r0_6);
            arg0->m_cc = 0;
        }
        if (arg0->m_c8 != 0) {
            operator delete(arg0->m_c8);
            arg0->m_c8 = 0;
        }
    }
    arg0->m_0->m_bc((u8 *)arg0, 0);
}
