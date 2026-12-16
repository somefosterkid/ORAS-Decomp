//@flags: fpreg
//! DllField:0x00095BF0 sub_DllField_00095BF0
#include "types.h"
#include "DllField/sub_DllField_00001048.h"
#include "DllField/Unk_sub_DllField_00095BF0_Arg1.h"
#include "DllField/Unk_sub_DllField_00095BF0_Ret1_C.h"
#include "DllField/Unk_sub_DllField_00095BF0_Ret1.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


extern "C" s32 sub_DllField_00003770(...);


extern "C" s32 sub_DllField_00095BF0(s32 arg0, Unk_sub_DllField_00095BF0_Arg1 *arg1) {
    u16 temp_r4;
    u16 temp_r5;
    u16 temp_r6;

    temp_r6 = (u16) arg1->m_4;
    temp_r4 = (u16) arg1->m_8;
    temp_r5 = (u16) arg1->m_c;
    sub_DllField_00003770(((Unk_sub_DllField_00095BF0_Ret1 *)sub_DllField_00001048())->m_c->m_64, temp_r6, temp_r4, temp_r5);
    return 0;
}
