//@flags: fpreg
//! 0x003FE670 sub_main_003FE670
#include "types.h"
#include "main/Unk_sub_main_003FE670_Arg0.h"
#include "main/Unk_sub_main_003FE670_Arg0_Arr.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


#include "Unk_MainState.h"

extern "C" void sub_main_003FE670(Unk_sub_main_003FE670_Arg0_Arr *arg0, u32 arg1, s32 arg2) {
    if (arg1 >= 6U) {
        sub_00126174(0, 0, 0);
    }
    arg0->m_44[arg1].m_0 = arg2;
}
