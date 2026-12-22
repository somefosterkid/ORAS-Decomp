//@flags: O2
//! 0x003FE60C sub_main_003FE60C
#include "types.h"
#include "Unk_MainState.h"
#include "main/Unk_sub_main_003FE60C_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;




extern "C" void sub_main_003FE60C(Unk_sub_main_003FE60C_Arg0 *arg0, u32 arg1, s32 arg2) {
    u32 arg1_c = arg1;
    Unk_sub_main_003FE60C_Arg0 *arg0_c = arg0;
    if (arg1_c >= 6U) {
        sub_00126174(0, 0, 0);
    }
    arg0_c->m_5c[arg1_c] = arg2;
}
