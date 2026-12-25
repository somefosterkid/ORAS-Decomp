//! 0x003B7388 sub_main_003B7388
#include "types.h"
#include "main/data_005A69E2.h"

extern "C" s32 sub_main_003B7388(s32 id) {
    u32 i = 0;
    for (;;) {
        const u16 *p = &data_005A69E2[i];
        if (p[0x5C] != id && p[0x5D] != id) {
            i += 2;
            if (i >= 6) {
                if (((id - 0x100) - 0x23) != 0) {
                    return 0;
                }
                return 1;
            }
            continue;
        }
        return 1;
    }
}
