//! 0x003B3DBC sub_main_003B3DBC
#include "types.h"

extern "C" u8 sub_main_003B3DBC(s32 value, s32 index) {
    u8 *row = (u8 *)0x5B3C1D;
    row += value * 5;
    return row[index];
}
