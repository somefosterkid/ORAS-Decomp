//! DllSparringMenu:0x0000241C sub_DllSparringMenu_0000241C
#include "types.h"
#include "proto/sub_DllSparringMenu_00000468.h"
#include "proto/sub_DllSparringMenu_00005660.h"
#include "DllSparringMenu/Unk_sub_DllSparringMenu_0000241C_temp_r0_4_0.h"
#include "DllSparringMenu/Unk_sub_DllSparringMenu_0000241C_temp_r0_4.h"
#include "DllSparringMenu/Unk_sub_DllSparringMenu_0000241C_temp_r0_3_0.h"
#include "DllSparringMenu/Unk_sub_DllSparringMenu_0000241C_temp_r0_3.h"
#include "DllSparringMenu/Unk_sub_DllSparringMenu_0000241C_temp_r0_2_0.h"
#include "DllSparringMenu/Unk_sub_DllSparringMenu_0000241C_temp_r0_2.h"
#include "DllSparringMenu/Unk_sub_DllSparringMenu_0000241C_temp_r0_0.h"
#include "DllSparringMenu/Unk_sub_DllSparringMenu_0000241C_temp_r0.h"
#include "DllSparringMenu/Unk_sub_DllSparringMenu_0000241C_temp_r0_5_0.h"
#include "DllSparringMenu/Unk_sub_DllSparringMenu_0000241C_temp_r0_5.h"
#include "DllSparringMenu/Unk_sub_DllSparringMenu_0000241C_temp_r5.h"
#include "DllSparringMenu/Unk_sub_DllSparringMenu_0000241C_temp_r0_6_0.h"
#include "DllSparringMenu/Unk_sub_DllSparringMenu_0000241C_temp_r0_6.h"
#include "DllSparringMenu/Unk_sub_DllSparringMenu_0000241C_Arg0_28.h"
#include "DllSparringMenu/Unk_sub_DllSparringMenu_0000241C_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


extern "C" s32 _ZdlPv(...);
extern "C" s32 sub_DllSparringMenu_00000460(...);
extern "C" s32 sub_DllSparringMenu_00000470(...);
extern "C" s32 sub_DllSparringMenu_00000480(...);






extern "C" void sub_DllSparringMenu_0000241C(Unk_sub_DllSparringMenu_0000241C_Arg0 *arg0) {
    Unk_sub_DllSparringMenu_0000241C_temp_r0 *temp_r0;
    Unk_sub_DllSparringMenu_0000241C_temp_r0_2 *temp_r0_2;
    Unk_sub_DllSparringMenu_0000241C_temp_r0_3 *temp_r0_3;
    Unk_sub_DllSparringMenu_0000241C_temp_r0_4 *temp_r0_4;
    Unk_sub_DllSparringMenu_0000241C_temp_r0_5 *temp_r0_5;
    Unk_sub_DllSparringMenu_0000241C_temp_r0_6 *temp_r0_6;
    Unk_sub_DllSparringMenu_0000241C_temp_r5 *temp_r5;

    temp_r0 = arg0->m_14;
    if (temp_r0 != 0) {
        temp_r0->m_0->m_4(temp_r0);
    }
    temp_r0_2 = arg0->m_10;
    if (temp_r0_2 != 0) {
        temp_r0_2->m_0->m_4(temp_r0_2);
    }
    temp_r0_3 = arg0->m_c;
    if (temp_r0_3 != 0) {
        temp_r0_3->m_0->m_4(temp_r0_3);
    }
    temp_r0_4 = arg0->m_8;
    if (temp_r0_4 != 0) {
        temp_r0_4->m_0->m_4(temp_r0_4);
    }
    temp_r5 = arg0->m_28->m_0;
    if (temp_r5 != 0) {
        sub_DllSparringMenu_00000460(temp_r5->m_8);
        temp_r0_5 = temp_r5->m_8;
        if (temp_r0_5 != 0) {
            temp_r0_5->m_0->m_4(temp_r0_5);
        }
        sub_DllSparringMenu_00005660(temp_r5);
        s32 afret0 = sub_DllSparringMenu_00000468(temp_r5->m_0);
        sub_DllSparringMenu_00000470(afret0);
        _ZdlPv(temp_r5);
    }
    temp_r0_6 = arg0->m_28->m_4;
    if (temp_r0_6 != 0) {
        temp_r0_6->m_0->m_18(temp_r0_6);
    }
    _ZdlPv(arg0->m_28);
    arg0->m_28 = 0;
    sub_DllSparringMenu_00000480(&arg0->m_2c);
}
