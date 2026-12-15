//! 0x001E7B40 sub_main_001E7B40
#include "types.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;
extern "C" s32 sub_main_001F4B48(...);
extern "C" s32 sub_main_004EAB9C(...);


extern "C" void sub_main_001E7B40(s32 *arg0) {
    sub_main_004EAB9C(*arg0);
    sub_main_001F4B48();
}
