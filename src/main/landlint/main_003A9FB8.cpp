//! 0x003A9FB8 sub_main_003A9FB8
#include "types.h"
#include "main/Unk_sub_main_003A9FB8_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


extern "C" s32 sub_main_00160294(...);
extern "C" s32 sub_main_0016035C(...);


extern "C" void sub_main_003A9FB8(Unk_sub_main_003A9FB8_Arg0 *arg0) {
    sub_main_00160294(&arg0->m_10);
    arg0->m_8 = (s32) (arg0->m_8 + 1);
    sub_main_0016035C(&arg0->m_10);
}
