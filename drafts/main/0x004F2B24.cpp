//! 0x004F2B24 sub_main_004F2B24
#include "types.h"

extern "C" s32 sub_main_001F4238(u8 *a0, s32 a1);

extern "C" s32 sub_main_004F2B24(u8 *param_1)
{
    u8 *vtbl = *(u8 **)param_1;
    s32 adj = *(s32 *)(vtbl - 12);
    return sub_main_001F4238(param_1 + adj, 0);
}
