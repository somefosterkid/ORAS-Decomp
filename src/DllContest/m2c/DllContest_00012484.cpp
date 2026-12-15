//! DllContest:0x00012484 sub_DllContest_00012484
#include "types.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;
extern "C" s32 sub_DllContest_000094D4(...);

extern "C" s32 sub_DllContest_00012484(s32 arg0, s16 *arg1) {
    if (sub_DllContest_000094D4(arg0, 1) >= (s32) *arg1) {
        return 1;
    }
    return 0;
}
