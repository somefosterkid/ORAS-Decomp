//! 0x003B7150 sub_main_003B7150
#include "types.h"
#include "RemovedCall.h"
extern u16 data_005A69E2[];
extern "C" u16 sub_main_003B7150(u32 value) {
    u32 value2 = value;  // needed for the match
    u16 i;
    if (value - 0x148 <= 0x61) {
        i = value - 0x148;
    } else if (value - 0x26A <= 2) {
        i = value - 0x208;
    } else if (value - 0x2B2 <= 4) {
        i = value - 0x24D;
    } else if (value == 0x2E1) {
        i = value2 - 0x277;
    } else {
        return 0;
    }
    if (i >= 0x6B) {
        sub_removed(0, 0, 0);
        return 0;
    }
    return data_005A69E2[i];
}
