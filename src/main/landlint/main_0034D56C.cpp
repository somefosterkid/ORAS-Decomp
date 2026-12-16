//! 0x0034D56C sub_main_0034D56C
#include "types.h"
#include "main/Unk_sub_main_0034D56C_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


extern "C" s32 sub_main_0010E080(...);
extern "C" s32 sub_main_0014E380(...);
extern "C" s32 sub_main_0015EBB0(...);
extern "C" s32 sub_main_004C80E0(...);




extern "C" Unk_sub_main_0034D56C_Arg0 *sub_main_0034D56C(Unk_sub_main_0034D56C_Arg0 *arg0, s32 arg1, s32 arg2, s8 arg3, s32 arg4) {
    s32 temp_r0;

    arg0->m_0 = 0;
    arg0->m_c = 0;
    arg0->m_16 = 0;
    arg0->m_17 = 3;
    arg0->m_8 = arg1;
    arg0->m_10 = arg2;
    arg0->m_14 = arg3;
    arg0->m_15 = arg3;
    sub_main_0015EBB0(&arg0->m_18, 0x20, 0xFF);
    sub_main_0014E380();
    temp_r0 = sub_main_0010E080();
    if (arg4 != 0) {
        arg0->m_4 = sub_main_004C80E0(temp_r0, 1);
    } else {
        arg0->m_4 = sub_main_004C80E0(temp_r0, 0);
    }
    return arg0;
}
