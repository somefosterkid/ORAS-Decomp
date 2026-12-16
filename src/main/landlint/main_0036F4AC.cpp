//! 0x0036F4AC sub_main_0036F4AC
#include "types.h"
#include "main/Unk_sub_main_0036F4AC_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


extern "C" s32 sub_main_001F5EBC(...);
extern "C" s32 sub_main_0036F38C(...);


extern "C" void sub_main_0036F4AC(Unk_sub_main_0036F4AC_Arg0 *arg0, s32 arg1) {
    arg0->m_8 = sub_main_001F5EBC(arg1, arg0->m_4);
    sub_main_0036F38C();
}
