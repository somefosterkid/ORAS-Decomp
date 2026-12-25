//! 0x00123240 sub_main_00123240
#include "types.h"
#include "main/sub_main_0012F098.h"
#include "main/Unk_sub_main_00409D7C.h"
extern "C" u8 data_005F4548[];
extern "C" void sub_main_00123240(void *param_1)
{
    u8 auStack_48[64];
    sub_main_0012F098(auStack_48, data_005F4548);
    sub_main_00300CDC(param_1, auStack_48, 0x40);
}
