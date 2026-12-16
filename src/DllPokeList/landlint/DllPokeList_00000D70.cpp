//! DllPokeList:0x00000D70 sub_DllPokeList_00000D70
#include "types.h"
#include "DllPokeList/Unk_sub_DllPokeList_00000D70_temp_r0_2_0.h"
#include "DllPokeList/Unk_sub_DllPokeList_00000D70_temp_r0_2.h"
#include "DllPokeList/Unk_sub_DllPokeList_00000D70_temp_r0_4_0.h"
#include "DllPokeList/Unk_sub_DllPokeList_00000D70_temp_r0_4.h"
#include "DllPokeList/Unk_sub_DllPokeList_00000D70_temp_r0_3_0.h"
#include "DllPokeList/Unk_sub_DllPokeList_00000D70_temp_r0_3.h"
#include "DllPokeList/Unk_sub_DllPokeList_00000D70_temp_r0_0.h"
#include "DllPokeList/Unk_sub_DllPokeList_00000D70_temp_r0.h"
#include "DllPokeList/Unk_sub_DllPokeList_00000D70_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


extern "C" s32 sub_DllPokeList_0000024C(...);
extern "C" s32 sub_DllPokeList_00000254(...);


extern "C" void sub_DllPokeList_00000D70(Unk_sub_DllPokeList_00000D70_Arg0 *arg0) {
    Unk_sub_DllPokeList_00000D70_temp_r0 *temp_r0;
    Unk_sub_DllPokeList_00000D70_temp_r0_2 *temp_r0_2;
    Unk_sub_DllPokeList_00000D70_temp_r0_3 *temp_r0_3;
    Unk_sub_DllPokeList_00000D70_temp_r0_4 *temp_r0_4;

    temp_r0 = arg0->m_54;
    if (temp_r0 != 0) {
        temp_r0->m_0->m_4(temp_r0);
        arg0->m_54 = 0;
    }
    temp_r0_2 = arg0->m_40;
    if (temp_r0_2 != 0) {
        temp_r0_2->m_0->m_4(temp_r0_2);
        arg0->m_40 = 0;
    }
    if (arg0->m_4c != 0) {
        sub_DllPokeList_0000024C(arg0->m_4c);
        temp_r0_3 = arg0->m_4c;
        if (temp_r0_3 != 0) {
            temp_r0_3->m_0->m_4(temp_r0_3);
        }
        arg0->m_4c = 0;
    }
    if (arg0->m_50 != 0) {
        sub_DllPokeList_00000254(arg0->m_50);
        arg0->m_50 = 0;
    }
    if (arg0->m_44 != 0) {
        sub_DllPokeList_0000024C(arg0->m_44);
        temp_r0_4 = arg0->m_44;
        if (temp_r0_4 != 0) {
            temp_r0_4->m_0->m_4(temp_r0_4);
        }
        arg0->m_44 = 0;
    }
    if (arg0->m_48 != 0) {
        sub_DllPokeList_00000254(arg0->m_48);
        arg0->m_48 = 0;
    }
}
