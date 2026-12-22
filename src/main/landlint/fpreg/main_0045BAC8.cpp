//@flags: fpreg
//! 0x0045BAC8 sub_main_0045BAC8
#include "types.h"
#include "main/Unk_sub_main_0045BAC8_Arg0.h"
#include "main/Unk_sub_main_0045BAC8_Arg0_Arr.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;
typedef double f64;


#include "Unk_MainState.h"

extern "C" void sub_main_0045BAC8(Unk_sub_main_0045BAC8_Arg0_Arr *arg0, u32 arg1, s32 arg2) {
    if (arg1 >= 0xEU) {
        sub_00126174(0, 0, 0);
    }
    arg0->m_4d8[arg1].m_0 = arg2;
}
