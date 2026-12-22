//! 0x001E8740 sub_main_001E8740
#include "types.h"
#include "main/Unk_sub_main_001E8740_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;



extern "C" s32 sub_main_001E8740(Unk_sub_main_001E8740_Arg0 *arg0, s32 arg1) {
    int q = arg1 / 8;
    int r = arg1 % 8;
    return (arg0->m_1a0[q] & (1 << r)) != 0;
}
