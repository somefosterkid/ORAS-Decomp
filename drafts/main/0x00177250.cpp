//! 0x00177250 sub_00177250
// fuzzy twin of 0x001E988C sub_001E988C (tools/g6/fuzzytwin.py, similarity 0.727)
#include "types.h"

void sub_00126174(s32, s32, s32);

//! 0x00177250 sub_00177250
u32 sub_00177250(u8 *p, s32 i)
{
    u32 i_c = i;
    if (i_c < 6)
        return ((u32 *)(p + 0x28))[i_c];
    sub_00126174(0, 0, 0);
    return 0;
}