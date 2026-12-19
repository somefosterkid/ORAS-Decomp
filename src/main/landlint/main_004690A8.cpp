//! 0x004690A8 sub_main_004690A8
#include "types.h"
#include "main/sub_main_0014EA9C.h"
extern "C" u32 sub_main_004690A8(s32 kind)
{
    if (kind == 1) {
        return 0xd4;
    }
    sub_main_0014EA9C(0, 0, 0);
    return 0;
}
