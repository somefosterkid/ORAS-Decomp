//! 0x00443500 sub_main_00443500
#include "types.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;
extern "C" s32 sub_main_0010281C(...);
extern "C" s32 sub_main_001823D8(...);


extern s32 data_005F4894;

extern "C" void sub_main_00443500(u32 arg0, s32 arg1) {
    if (arg0 >= 8U) {
        return;
    }
    if (arg0 != 0) {
        return;
    }
    sub_main_001823D8(arg1);
    sub_main_0010281C(arg1, 0xA, data_005F4894);
}
