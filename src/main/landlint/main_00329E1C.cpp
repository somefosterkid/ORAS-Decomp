//! 0x00329E1C sub_main_00329E1C
#include "types.h"
#include "main/Unk_sub_main_00329E1C_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


extern "C" s32 sub_main_003016E0(...);
extern "C" s32 sub_main_00329C5C(...);


extern "C" Unk_sub_main_00329E1C_Arg0 *sub_main_00329E1C(Unk_sub_main_00329E1C_Arg0 *arg0, s32 arg1, s32 arg2) {
    arg0->m_0 = 0;
    arg0->m_4 = 0;
    arg0->m_8 = 0;
    arg0->m_c = 0;
    arg0->m_12 = 0;
    arg0->m_10 = 0;
    arg0->m_26 = 0;
    sub_main_003016E0(&arg0->m_14, 0x12);
    sub_main_00329C5C(arg0, arg1, arg2);
    return arg0;
}
