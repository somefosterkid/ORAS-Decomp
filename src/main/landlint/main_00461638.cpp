//! 0x00461638 sub_main_00461638
#include "types.h"
#include "main/Unk_sub_main_00461638_Arg0_0.h"
#include "main/Unk_sub_main_00461638_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


extern "C" s32 sub_main_0014EA9C(...);

extern "C" void sub_main_00461638(Unk_sub_main_00461638_Arg0 *arg0, u32 arg1) {
    if (arg1 < 5U) {
        arg0->m_0->m_300 = (s8) arg1;
        return;
    }
    sub_main_0014EA9C(0, 0, 0);
}
