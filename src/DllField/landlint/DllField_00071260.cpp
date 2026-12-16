//! DllField:0x00071260 sub_DllField_00071260
#include "types.h"
#include "DllField/Unk_sub_DllField_00071260_temp_r0_3_0.h"
#include "DllField/Unk_sub_DllField_00071260_temp_r0_3.h"
#include "DllField/Unk_sub_DllField_00071260_temp_r0_0.h"
#include "DllField/Unk_sub_DllField_00071260_temp_r0.h"
#include "DllField/Unk_sub_DllField_00071260_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


extern "C" s32 sub_DllField_00003D40(...);
extern "C" s32 sub_DllField_00003D48(...);


extern "C" void sub_DllField_00071260(Unk_sub_DllField_00071260_Arg0 *arg0) {
    s32 temp_r5;
    Unk_sub_DllField_00071260_temp_r0 *temp_r0;
    Unk_sub_DllField_00071260_temp_r0 *temp_r0_2;
    Unk_sub_DllField_00071260_temp_r0_3 *temp_r0_3;

    temp_r0 = arg0->m_20;
    if (temp_r0 != 0) {
        temp_r0->m_0->m_14((u8 **)temp_r0, arg0->m_1c);
        temp_r0_2 = arg0->m_20;
        temp_r5 = temp_r0_2->m_10;
        if (temp_r0_2 != 0) {
            temp_r0_2->m_0->m_4(temp_r0_2);
        }
        if (temp_r5 != 0) {
            sub_DllField_00003D48(sub_DllField_00003D40(), temp_r5);
        }
        arg0->m_20 = 0;
        arg0->m_c = 0;
    }
    temp_r0_3 = arg0->m_14;
    if (temp_r0_3 != 0) {
        temp_r0_3->m_0->m_4(temp_r0_3);
    }
}
