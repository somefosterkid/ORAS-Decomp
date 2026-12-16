//@flags: fpreg
//! DllField:0x00050B34 sub_DllField_00050B34
#include "types.h"
#include "DllField/sub_DllField_00001048.h"
#include "DllField/sub_DllField_0008723C.h"
#include "DllField/Unk_sub_DllField_00050B34_Arg1.h"
#include "DllField/Unk_sub_DllField_00050B34_Ret1_C_48.h"
#include "DllField/Unk_sub_DllField_00050B34_Ret1_C.h"
#include "DllField/Unk_sub_DllField_00050B34_Ret1.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;



extern "C" s32 sub_DllField_00015FC0(s32, s32, f32);




extern "C" s32 sub_DllField_00050B34(s32 arg0, Unk_sub_DllField_00050B34_Arg1 *arg1) {
    f32 temp_s16;
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r4;
    s32 temp_r6;
    u16 temp_r5;

    temp_r0 = arg1->m_4;
    temp_r6 = arg1->m_8;
    temp_s16 = arg1->m_c;
    temp_r5 = (u16) temp_r0;
    temp_r4 = temp_r0 >> 0x10;
    temp_r0_2 = sub_DllField_0008723C(((Unk_sub_DllField_00050B34_Ret1 *)sub_DllField_00001048())->m_c->m_48->m_170, temp_r4, temp_r5);
    if (temp_r0_2 != 0) {
        sub_DllField_00015FC0(temp_r0_2, temp_r6, temp_s16);
    }
    return 0;
}
