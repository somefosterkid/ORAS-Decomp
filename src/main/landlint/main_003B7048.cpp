//! 0x003B7048 sub_main_003B7048
#include "types.h"
extern "C" u16 data_005A6AB8[25][2];
static u16 Lookup_(u16 value, const int &side)
{
    for (u32 i = 0; i < 25; i++)
        if (data_005A6AB8[i][side] == value)
            return data_005A6AB8[i][side ^ 1];
    return 0;
}
extern "C" u8 sub_main_003B7048(u16 value)
{
    return Lookup_(value, 0);
}
