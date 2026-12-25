//! 0x003B75E4 sub_main_003B75E4
#include "types.h"
#include "main/data_005A69E2.h"
#include "main/sub_main_003B75E4.h"

extern "C" u32 sub_main_003B75E4(u32 index) {
    u32 i = index;
    if (i < 0x6A) {
        if (i >= 0x64) {
            i -= 8;
        } else if (i < 0x5F && i < 0x5C) {
        } else {
            i += 6;
        }
    }
    return data_005A69E2[i];
}
