//! 0x003B70F0 sub_main_003B70F0
#include "types.h"
extern u16 data_005A695C[];
extern "C" u8 sub_main_003B70F0(s32 arg0) {
    if (data_005A695C[0] == arg0) return 0;
    for (u32 i = 1; i < 0x43; i += 2) {
        if (data_005A695C[i] == arg0) return i;
        if (data_005A695C[i + 1] == arg0) return i + 1;
    }
    return 0xFF;
}
