//! DllField:0x000DE188 sub_DllField_000DE188
#include "types.h"
extern "C" s32 sub_DllField_00005AD0(...);
extern s32 data_DllField_000F493E;
extern "C" void sub_DllField_000DE188(s32 arg0, u8 *arg1) {
    u8 *p = arg1;
    *(s32 **)(p + 0xc) = &data_DllField_000F493E;
    *(s8 *)(p + 0x10) = 2;
    sub_DllField_00005AD0(*(s32 *)(*(u8 **)p + 0x8b4), *(u32 *)p);
}
