//! 0x0046E6DC sub_main_0046E6DC
#include "types.h"
#include "main/sub_main_001532D8.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;
extern "C" s32 sub_main_00153310(...);


extern "C" s32 sub_main_0046E6DC(s32 arg0) {
    s32 temp_r0;
    s32 temp_r4;

    temp_r4 = sub_main_00153310(arg0);
    temp_r0 = sub_main_001532D8(arg0);
    if (temp_r4 != 0x2CC) {
        if (((temp_r4 - 0x200) - 0x86) == 0) {
            if ((temp_r0 != 1) && (temp_r0 != 2)) {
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
