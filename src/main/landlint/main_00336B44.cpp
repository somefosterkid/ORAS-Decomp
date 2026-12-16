//! 0x00336B44 sub_main_00336B44
#include "types.h"
#include "main/Unk_sub_main_00336B44_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


extern "C" s32 sub_main_00180360(...);

extern "C" Unk_sub_main_00336B44_Arg0 *sub_main_00336B44(Unk_sub_main_00336B44_Arg0 *arg0) {
    sub_main_00180360();
    arg0->m_10 = 0;
    arg0->m_14 = 0.0f;
    arg0->m_18 = 1.0f;
    arg0->m_1C = 0;
    arg0->m_1D = 0;
    return arg0;
}
