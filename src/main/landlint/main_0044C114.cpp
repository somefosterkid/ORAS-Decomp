//! 0x0044C114 sub_main_0044C114
#include "types.h"
#include "main/Unk_main_0044B6E4_Arg.h"
extern "C" void sub_main_0044C114(void* self)
{
    Unk_main_0044B6E4_Arg arg;
    arg.m00 = 2;
    sub_main_0044B6E4(self, &arg);
}
