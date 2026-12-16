//! 0x004765AC sub_main_004765AC
#include "types.h"
#include "main/Unk_sub_main_004765AC_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


extern "C" s32 sub_main_0048830C(...);

extern "C" void sub_main_004765AC(Unk_sub_main_004765AC_Arg0 *arg0) {
    s32 temp_r1;

    temp_r1 = arg0->m_1D4;
    arg0->m_2D8 = 1.0f;
    arg0->m_2DC = 0.0f;
    arg0->m_2E0 = 1;
    if (temp_r1 != 0) {
        sub_main_0048830C(temp_r1);
    }
}
