//! DllTitle:0x0000F008 sub_DllTitle_0000F008
#include "types.h"
extern "C" u32 sub_DllTitle_0000F008(u32 capacity, u32 needed) {
    if (needed < 8U) {
        return 0x10U;
    }
    if (needed >= 0x400U) {
        return ((needed + 0x300 + 0xFF) >> 0xA) << 0xA;
    }
    return needed < capacity * 2 ? capacity * 2 : needed;
}
