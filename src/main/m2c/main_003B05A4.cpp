//! 0x003B0830 sub_main_003B0830
#include "types.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;
extern "C" s32 _ZdlPv(...);
extern "C" s32 sub_00126174(...);


extern s32 data_0062B390;

extern "C" void sub_main_003B0830(void) {
    if (data_0062B390 != 0) {
        sub_00126174();
        _ZdlPv();
        data_0062B390 = 0;
    }
}
