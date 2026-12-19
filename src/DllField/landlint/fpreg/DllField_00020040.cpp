//@flags: fpreg
//! DllField:0x00020040 sub_DllField_00020040
#include "types.h"
#include "DllField/Unk_sub_DllField_00020040_Arg0.h"
#include "DllField/Unk_sub_DllField_00020040_Arg1.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;



extern "C" s32 sub_DllField_00020040(Unk_sub_DllField_00020040_Arg0 *arg0, Unk_sub_DllField_00020040_Arg1 *arg1, f32 arg_s0, f32 arg_s1) {
    f32 temp_s0;

    f32 a = arg0->m_10;
    f32 b = arg0->m_18;
    temp_s0 = a + arg_s0;
    b = b + arg_s1;
    arg0->m_10 = temp_s0;
    arg0->m_18 = b;
    if (arg1 != 0) {
        arg1->m_0 = temp_s0;
        arg1->m_4 = (s32) arg0->m_14;
        arg1->m_8 = (f32) arg0->m_18;
    }
    return 1;
}
