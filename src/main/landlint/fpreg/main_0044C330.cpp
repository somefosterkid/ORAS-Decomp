//@flags: fpreg
//! 0x0044C330 sub_main_0044C330
#include "types.h"
#include "main/Unk_main_0044B6E4_Arg.h"
extern "C" void sub_main_0044C3AC(void* self, u32 value);
extern "C" void sub_main_0044C330(void* self, u32 a, u32 b, u8 c)
{
    Unk_main_0044B6E4_Arg arg;
    if (b != 0) {
        sub_main_0044C3AC(self, a);
    }
    arg.m00 = 0xC;
    arg.m14 = b;
    arg.m10 = a;
    arg.m18 = c;
    sub_main_0044B6E4(self, &arg);
}
