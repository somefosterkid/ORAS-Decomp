//! 0x00123240 sub_main_00123240
#include "types.h"
#include "main/sub_main_0012F098.h"
#include "main/Unk_sub_main_00409D7C.h"
extern "C" u8 data_005F4548[];
extern "C" void sub_main_00123240(void *dst)
{
    u8 src[64];
    sub_main_0012F098(src, data_005F4548);
    sub_main_00300CDC(dst, src, 0x40);
}
