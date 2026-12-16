//! 0x0033E350 sub_main_0033E350
#include "types.h"
#include "main/Unk_sub_main_0033E350_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


extern "C" s32 sub_main_0014EA9C(...);

extern "C" void sub_main_0033E350(Unk_sub_main_0033E350_Arg0 *arg0, u32 arg1, s16 arg2, f32 arg_s0) {
    Unk_sub_main_0033E350_Arg0 *temp_r0;

    if (arg1 >= 6U) {
        sub_main_0014EA9C(0, 0, 0);
        return;
    }
    temp_r0 = &arg0[arg1];
    temp_r0->m_4 = arg_s0;
    temp_r0->m_0 = arg2;
}
