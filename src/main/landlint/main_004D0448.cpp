//! 0x004D0448 sub_main_004D0448
#include "types.h"
#include "main/Unk_sub_main_004D0448_Arg0.h"
#include "main/Unk_sub_main_004D0448_Arg0_Arr.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;
typedef double f64;



extern "C" s32 sub_main_004D0448(Unk_sub_main_004D0448_Arg0_Arr *arg0, u32 arg1) {
    if (arg1 >= 2U) {
        return 0;
    }
        return arg0->m_28[arg1].m_0;
    return 0;
}
