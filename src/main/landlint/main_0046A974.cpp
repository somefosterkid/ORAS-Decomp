//! 0x0046A974 sub_main_0046A974
#include "types.h"
#include "main/Unk_sub_main_0046A974_Arg0_14_0.h"
#include "main/Unk_sub_main_0046A974_Arg0_14.h"
#include "main/Unk_sub_main_0046A974_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;



extern "C" s32 sub_main_0046A974(Unk_sub_main_0046A974_Arg0 *arg0, s32 arg1) {
    if (arg0->m_14->m_0->m_10(arg0->m_14, arg1) == arg0->m_10b2) {
        return 1;
    }
    return 0;
}
