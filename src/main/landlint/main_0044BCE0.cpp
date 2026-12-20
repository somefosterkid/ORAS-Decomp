//! 0x0044BCE0 sub_main_0044BCE0
#include "types.h"
#include "main/Unk_main_0044B6E4_Arg.h"
extern "C" void sub_main_0044BCE0(void* self)
{
    Unk_main_0044B6E4_Arg arg;
    arg.m00 = 3;
    arg.m19 = 1;
    sub_main_0044B6E4(self, &arg);
}
