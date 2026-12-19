//! 0x0044BE98 sub_main_0044BE98
#include "types.h"
#include "main/Unk_main_0044B6E4_Arg.h"
extern "C" void sub_main_0044BE98(void* self, u32 value)
{
    Unk_main_0044B6E4_Arg arg;
    arg.m0C = value;
    arg.m00 = 0;
    sub_main_0044B6E4(self, &arg);
}
