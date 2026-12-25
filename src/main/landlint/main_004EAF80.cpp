//! 0x004EAF80 sub_main_004EAF80
#include "types.h"
extern "C" const u8 data_0058C19A[8];
extern "C" u8 sub_main_004EAF80(const u8 *self)
{
    for (s32 i = 0; i < 7; i++) {
        if (self[0x151] >= data_0058C19A[i]) return 7 - i;
    }
    return 0;
}
