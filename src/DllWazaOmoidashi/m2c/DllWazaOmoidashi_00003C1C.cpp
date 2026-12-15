//! DllWazaOmoidashi:0x00003C1C sub_DllWazaOmoidashi_00003C1C
#include "types.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;
extern "C" s32 sub_DllWazaOmoidashi_00000180(...);
extern "C" s32 sub_DllWazaOmoidashi_00000188(...);
extern "C" s32 sub_DllWazaOmoidashi_00000628(...);



extern "C" void sub_DllWazaOmoidashi_00003C1C(s32 arg0) {
    if (sub_DllWazaOmoidashi_00000180() != 0) {
        sub_DllWazaOmoidashi_00000188(arg0);
        sub_DllWazaOmoidashi_00000628(arg0 + 0x74);
    }
}
