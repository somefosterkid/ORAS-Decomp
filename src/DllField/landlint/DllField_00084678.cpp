//! DllField:0x00084678 sub_DllField_00084678
#include "types.h"
#include "proto/sub_DllField_000009B8.h"
#include "DllField/Unk_sub_DllField_00084678_temp_r0.h"
#include "DllField/Unk_sub_DllField_00084678_Arg0.h"
#include "DllField/Unk_DllField_struct_00083FE8_A1.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;



extern "C" void sub_DllField_00084678(Unk_sub_DllField_00084678_Arg0 *arg0, Unk_DllField_struct_00083FE8_A1 *arg1) {
    Unk_sub_DllField_00084678_temp_r0 *temp_r0;

    if (arg0->m_1d8 != 0) {
        arg1->m_0 = (s32) arg0->m_150;
        arg1->m_4 = (s32) arg0->m_154;
        arg1->m_8 = (s32) arg0->m_158;
    } else {
        temp_r0 = &arg0->m_1f4;
        if (temp_r0->m_4 == 1) {
            sub_DllField_000009B8(temp_r0->m_8, arg1);
        }
    }
}
