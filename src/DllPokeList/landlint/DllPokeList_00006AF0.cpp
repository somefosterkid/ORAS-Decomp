//! DllPokeList:0x00006AF0 sub_DllPokeList_00006AF0
#include "types.h"
#include "proto/sub_DllPokeList_0000062C.h"
#include "proto/sub_DllPokeList_0000051C.h"
#include "proto/sub_DllPokeList_00000624.h"
#include "proto/sub_DllPokeList_00000634.h"
#include "DllPokeList/Unk_sub_DllPokeList_00006AF0_temp_r0_2_0.h"
#include "DllPokeList/Unk_sub_DllPokeList_00006AF0_temp_r0_2.h"
#include "DllPokeList/Unk_sub_DllPokeList_00006AF0_temp_r0_0.h"
#include "DllPokeList/Unk_sub_DllPokeList_00006AF0_temp_r0.h"
#include "DllPokeList/Unk_sub_DllPokeList_00006AF0_temp_r4.h"
#include "DllPokeList/Unk_sub_DllPokeList_00006AF0_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


extern "C" s32 sub_DllPokeList_0000063C(...);





extern "C" void sub_DllPokeList_00006AF0(Unk_sub_DllPokeList_00006AF0_Arg0 *arg0) {
    Unk_QuadScene *temp_r5;
    Unk_sub_DllPokeList_00006AF0_temp_r0 *temp_r0;
    Unk_sub_DllPokeList_00006AF0_temp_r0_2 *temp_r0_2;
    Unk_sub_DllPokeList_00006AF0_temp_r4 *temp_r4;

    temp_r4 = arg0->m_94;
    temp_r0 = temp_r4->m_28;
    if (temp_r0 != 0) {
        temp_r0->m_0->m_4(temp_r0);
        temp_r4->m_28 = 0;
        temp_r0_2 = temp_r4->m_20;
        if (temp_r0_2 != 0) {
            temp_r0_2->m_0->m_4(temp_r0_2);
            temp_r4->m_20 = 0;
        }
        sub_DllPokeList_0000051C();
        temp_r5 = sub_DllPokeList_00000624();
        sub_DllPokeList_0000062C(temp_r5);
        sub_DllPokeList_00000634(temp_r5);
        sub_DllPokeList_0000063C(&temp_r4->m_8);
    }
}
