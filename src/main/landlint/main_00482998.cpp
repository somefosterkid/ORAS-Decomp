//! 0x00482998 sub_main_00482998
#include "types.h"
#include "main/Unk_sub_main_00482998_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


extern "C" s32 sub_main_00393B50(s32, f32);

extern "C" void sub_main_00482998(Unk_sub_main_00482998_Arg0 *arg0, s8 arg1) {
    s32 temp_r1;

    arg0->m_a1 = arg1;
    temp_r1 = arg0->m_10;
    if (arg1 != 0) {
        sub_main_00393B50(temp_r1, arg0->m_a4);
        return;
    }
    sub_main_00393B50(temp_r1, 0.0f);
}
