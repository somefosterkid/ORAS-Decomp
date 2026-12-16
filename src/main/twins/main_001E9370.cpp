//! 0x001E9370 sub_001E9370
// fuzzy twin of 0x001E98B8 sub_001E98B8 (tools/g6/fuzzytwin.py, similarity 1.000)
#include "types.h"

void sub_00126174(s32, s32, s32);

u32 sub_001E9370(u8 *p, s32 i)
{
    if (i < 6)
        return ((u32 *)(p + 0x58))[i];
    sub_00126174(0, 0, 0);
    return 0;
}