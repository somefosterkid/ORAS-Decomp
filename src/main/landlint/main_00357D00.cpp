//! 0x00357D00 sub_main_00357D00
#include "types.h"
#include "main/Unk_sub_main_00357D00_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


extern "C" s32 sub_main_00371E90(...);

extern "C" void sub_main_00357D00(Unk_sub_main_00357D00_Arg0 *arg0, s8 arg1) {
    arg0->m_60 = arg1;
    if (arg0->m_61 == 1) {
        sub_main_00371E90(arg0->m_74, arg1);
    }
}
