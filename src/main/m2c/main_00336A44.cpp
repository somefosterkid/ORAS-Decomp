//! 0x00336C2C sub_main_00336C2C
#include "types.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;
extern "C" s32 sub_main_00136E60(...);
extern "C" s32 sub_main_00136EEC(...);
extern "C" s32 sub_main_001498F4(...);



extern "C" void sub_main_00336C2C(s32 *arg0) {
    sub_main_00136EEC();
    sub_main_001498F4(*arg0, 3);
    sub_main_00136E60(arg0);
}
