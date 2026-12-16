//! DllPokeList:0x0000E13C sub_DllPokeList_0000E13C
#include "types.h"
#include "DllPokeList/Unk_sub_DllPokeList_0000E13C_temp_r0_2_0.h"
#include "DllPokeList/Unk_sub_DllPokeList_0000E13C_temp_r0_2.h"
#include "DllPokeList/Unk_sub_DllPokeList_0000E13C_temp_r0_0.h"
#include "DllPokeList/Unk_sub_DllPokeList_0000E13C_temp_r0.h"
#include "DllPokeList/Unk_sub_DllPokeList_0000E13C_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


extern "C" s32 _ZdlPv(...);
extern "C" s32 sub_DllPokeList_0000063C(...);
extern "C" s32 sub_DllPokeList_0000079C(...);



extern "C" s32 sub_DllPokeList_0000E13C(Unk_sub_DllPokeList_0000E13C_Arg0 *arg0) {
    Unk_sub_DllPokeList_0000E13C_temp_r0 *temp_r0;
    Unk_sub_DllPokeList_0000E13C_temp_r0_2 *temp_r0_2;

    temp_r0 = arg0->m_94;
    if (temp_r0 != 0) {
        temp_r0->m_0->m_4(temp_r0);
        arg0->m_94 = 0;
    }
    temp_r0_2 = arg0->m_90;
    if (temp_r0_2 != 0) {
        temp_r0_2->m_0->m_4(temp_r0_2);
        arg0->m_90 = 0;
    }
    if (arg0->m_118 != 0) {
        sub_DllPokeList_0000079C();
        _ZdlPv();
    }
    sub_DllPokeList_0000063C(&arg0->m_20);
    return 1;
}
