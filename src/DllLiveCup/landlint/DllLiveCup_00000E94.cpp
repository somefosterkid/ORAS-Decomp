//! DllLiveCup:0x00000E94 sub_DllLiveCup_00000E94
#include "types.h"
#include "DllLiveCup/Unk_sub_DllLiveCup_00000E94_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


extern "C" s32 sub_DllLiveCup_00000210(...);
extern "C" s32 sub_DllLiveCup_00000250(...);
extern "C" s32 sub_DllLiveCup_00000258(...);
extern "C" s32 sub_DllLiveCup_00000260(...);
extern "C" s32 sub_DllLiveCup_00000268(...);





extern "C" void sub_DllLiveCup_00000E94(Unk_sub_DllLiveCup_00000E94_Arg0 *arg0) {
    s32 temp_r0;

    sub_DllLiveCup_00000250(arg0->m_5C, sub_DllLiveCup_00000210(), 0);
    sub_DllLiveCup_00000250(arg0->m_5C, sub_DllLiveCup_00000210(arg0), 1);
    sub_DllLiveCup_00000260(sub_DllLiveCup_00000258(arg0), 1);
    temp_r0 = arg0->m_B4;
    if ((temp_r0 != 0) && (arg0->m_B8 == 1)) {
        sub_DllLiveCup_00000268(temp_r0, 1);
    }
}
