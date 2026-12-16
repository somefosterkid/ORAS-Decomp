//! 0x004EA9D8 sub_main_004EA9D8
#include "types.h"
#include "main/Unk_sub_main_004EA9D8_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


extern "C" s32 sub_main_004A5A70(...);

extern "C" void sub_main_004EA9D8(Unk_sub_main_004EA9D8_Arg0 *arg0, s32 arg1) {
    s32 var_r3;

    if (arg0->m_D == 0) {
        var_r3 = 1;
    } else {
        var_r3 = 0;
    }
    sub_main_004A5A70(var_r3, arg1, &arg0->m_38);
}
