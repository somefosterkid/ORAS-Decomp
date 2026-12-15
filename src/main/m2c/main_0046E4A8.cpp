//! 0x0046E6AC sub_main_0046E6AC
#include "types.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;

extern "C" s32 sub_main_0046E6AC(s32 arg0, s32 arg1) {
    if (arg0 != 0x2CC) {
        if (((arg0 - 0x200) - 0x86) == 0) {
            if ((arg1 != 1) && (arg1 != 2)) {
                /* Duplicate return node #6. Try simplifying control flow for better match */
                return 0;
            }
            /* Duplicate return node #7. Try simplifying control flow for better match */
            return 1;
        }
        return 0;
    }
    return 1;
}
