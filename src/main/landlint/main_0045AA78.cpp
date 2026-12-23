//! 0x0045AA78 sub_main_0045AA78
#include "types.h"
#include "main/Unk_sub_main_0045AA78_Arg0.h"
#include "main/Unk_sub_main_0045AA78_Arg0_Arr.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;
typedef double f64;


#include "Unk_MainState.h"

extern "C" s32 sub_main_0045AA78(Unk_sub_main_0045AA78_Arg0_Arr *arg0, u32 arg1, s32 arg2) {
    if (arg1 >= 0xC8U) {
        sub_00126174(0, 0, 0);
        return 0;
    }
    if ((u32) (arg0->m_8[arg1].m_0 + arg2) > 0x19U) {
        return 0;
    }
    return 1;
}
