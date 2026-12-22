//@flags: O2
//! 0x00403E40 sub_main_00403E40
#include "types.h"
extern "C" u32 sub_main_00403E40(u32 value)
{
    u32 low = value & 0xfff;
    u32 high = value >> 24;
    if (value == 0xffffffff || high == 0xff) {
        return 1;
    }
    return low;
}
