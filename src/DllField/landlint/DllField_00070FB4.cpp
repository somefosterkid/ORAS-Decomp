//! DllField:0x00070FB4 sub_DllField_00070FB4
#include "types.h"
#include "proto/sub_DllField_0000F3CC.h"
#include "DllField/Unk_sub_DllField_00070FB4_temp_r4.h"
#include "DllField/Unk_sub_DllField_00070FB4_temp_r5.h"
#include "DllField/Unk_sub_DllField_00070FB4_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


extern "C" s32 sub_DllField_00000520(...);
extern "C" s32 sub_DllField_00000598(...);



extern "C" void sub_DllField_00070FB4(Unk_sub_DllField_00070FB4_Arg0 *arg0, s32 af_p1, s32 af_p2) {
    Unk_sub_DllField_00070FB4_temp_r4 *temp_r4;
    Unk_sub_DllField_00070FB4_temp_r5 *temp_r5;

    temp_r5 = arg0->m_24;
    if (temp_r5 != 0) {
        temp_r4 = temp_r5->m_28;
        if (temp_r4 != 0) {
            sub_DllField_00000520(&temp_r4->m_1910, 0xC8, af_p2);
            sub_DllField_00000598(&temp_r4->m_4, temp_r4->m_8, &temp_r4->m_8);
        }
        if (temp_r5->m_4 != 0) {
            sub_DllField_0000F3CC();
        }
    }
}
