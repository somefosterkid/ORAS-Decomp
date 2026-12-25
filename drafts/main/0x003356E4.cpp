//@flags: fpregO2
//! 0x003356E4 sub_main_003356E4
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;

extern "C" void sub_main_003356E4(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4, int param_5,undefined4 param_6)
{
    *param_1 = param_2;
    param_1[1] = param_3;
    param_1[2] = param_4;
    undefined4 word0 = (undefined4) (param_6);
    undefined4 word1 = (undefined4) (param_5 + 8);
    undefined4 word2 = (undefined4) (param_5);
    undefined4 word3 = (undefined4) (param_5 + 0x10);
    param_1[7] = word0;
    param_1[4] = word1;
    param_1[3] = word2;
    param_1[5] = word3;
    param_1[6] = ((undefined4) (param_5 + 0x18));
    return;
}

