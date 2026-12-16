//! DllUSGymFighting:0x00000250 sub_DllUSGymFighting_00000250
#include "types.h"
#include "DllUSGymFighting/Unk_sub_DllUSGymFighting_00000250_Arg1.h"
#include "DllUSGymFighting/Unk_sub_DllUSGymFighting_00000250_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


extern "C" s32 sub_DllUSGymFighting_00000180(...);
extern "C" s32 sub_DllUSGymFighting_0000087C(...);


extern "C" void sub_DllUSGymFighting_00000250(Unk_sub_DllUSGymFighting_00000250_Arg0 *arg0, Unk_sub_DllUSGymFighting_00000250_Arg1 *arg1, s8 arg2) {
    s32 temp_r0;

    temp_r0 = arg1->m_1a0;
    arg0->m_18 = temp_r0;
    sub_DllUSGymFighting_0000087C(temp_r0, arg2, arg2);
    arg0->m_1c = arg2;
    sub_DllUSGymFighting_00000180(0xA003D, 0, -1, 0);
}
