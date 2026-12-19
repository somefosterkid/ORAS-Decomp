//! 0x0044C0D0 sub_main_0044C0D0
// twin of 0x0044C114 sub_main_0044C114 (tools/g6/twinxfer.py, distance 0)
#include "types.h"
#include "main/Unk_main_0044B6E4_Arg.h"

extern "C" void sub_main_0044C0D0(void* self)
{
    Unk_main_0044B6E4_Arg arg;
    arg.m00 = 13;
    sub_main_0044B6E4(self, &arg);
}