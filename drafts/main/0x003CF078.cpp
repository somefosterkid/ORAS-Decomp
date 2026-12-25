//@flags: O2
//! 0x003CF078 sub_main_003CF078
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;

extern "C" void sub_main_003CF078(undefined1 *param_1)
{
    undefined1 *param_1_c = param_1;
    {
        undefined4 *rt_0;
        *param_1_c = 1;
        {
            undefined4 word0 = (undefined4) (0xffffffff);
            rt_0 = (undefined4 *)(param_1_c + 4);
            undefined4 word1 = (undefined4) (0xffffffff);
            rt_0[0] = word0;
            rt_0[1] = word1;
            rt_0[2] = ((undefined4) (0));
        }
    }
    param_1_c[0x10] = 9;
    *(undefined4 *)(param_1_c + 0x14) = 0;
    return;
}

