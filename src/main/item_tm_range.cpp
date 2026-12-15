//@flags: fpreg
#include "types.h"

extern "C" u8 *data_006179F4;
void sub_00126174(u32, u32, u32);

//! 0x003B7428 sub_003B7428
bool sub_003B7428(u32 idx, u32 byte)
{
    u8 mask[4] = {4, 8, 1, 2};
    if (data_006179F4 == 0) {
        sub_00126174(0, 0, 0);
        if (data_006179F4 == 0)
            return false;
    }
    return (data_006179F4[byte] & mask[idx]) != 0;
}

static inline bool IsInRange(u32 id)
{
    return (id - 0x148 <= 0x61) || (id - 0x26a <= 2) || (id - 0x2b2 <= 4) || id == 0x2e1;
}

//! 0x003B7488 sub_003B7488
bool sub_003B7488(u32 id)
{
    return IsInRange(id);
}

//! 0x003B74C4 sub_003B74C4
int sub_003B74C4(u32 id)
{
    if (!IsInRange(id))
        return -1;
    if (id == 0x2e1)
        return id - 0x277;
    if (id >= 0x2b2)
        return id - 0x253;
    if (id >= 0x26a)
        return id - 0x20e;
    if (id >= 0x1a4)
        return id - 0x140;
    return id - 0x148;
}
