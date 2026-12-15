//! 0x0056C928 sub_main_0056C928
#include "types.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;
extern "C" s32 sub_main_00160294(...);
extern "C" s32 sub_main_0016035C(...);
extern "C" s32 sub_main_004AA0EC(...);



extern "C" s32 sub_main_0056C928(s32 arg0, s32 arg1) {
    s32 temp_r4;
    s32 temp_r5;

    temp_r4 = arg0 + 0x58;
    sub_main_00160294(temp_r4);
    temp_r5 = sub_main_004AA0EC(arg0, arg1);
    sub_main_0016035C(temp_r4);
    return temp_r5;
}
