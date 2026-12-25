//! 0x003CBFF4 sub_main_003CBFF4
#include "types.h"
#include "gdata/main.h"

extern "C" u8 *sub_main_003CBFF4(u32 index)
{
    u8 *entry;

    if (!(index < 0x33)) {
        entry = 0;
    }
    else {
        entry = &data_005826C0[index * 0x48];
    }
    return entry;
}
