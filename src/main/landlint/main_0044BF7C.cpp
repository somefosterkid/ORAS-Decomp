//! 0x0044BF7C sub_main_0044BF7C
#include "types.h"
#include "main/Unk_main_0044B6E4_Arg.h"
extern "C" void sub_main_0044BF7C(void* self, u32 value)
{
    Unk_main_0044B6E4_Arg arg;
    arg.m08 = value;
    arg.m00 = 1;
    sub_main_0044B6E4(self, &arg);
}
