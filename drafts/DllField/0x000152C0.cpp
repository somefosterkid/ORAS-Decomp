//! DllField:0x000152C0 sub_DllField_000152C0
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;

//! DllField:0x000152C0 sub_DllField_000152C0
extern "C" u8 *sub_DllField_000152C0(u8 *param_1)
{
    undefined1 *at_2;
    undefined1 *at_1;
    u8 * param_1_c61_t13 = param_1;
    u8* param_1_c30 = param_1_c61_t13;
    *(undefined1 *)(param_1_c30 + 6) = 0xff;
    {
        at_1 = (undefined1 *)(param_1_c30 + 7);
        *at_1 = 0xff;
    }
    *(undefined4 *)(param_1_c30 + 8) = 0;
    {
        at_2 = (undefined1 *)(param_1_c30 + 4);
        *at_2 = 0;
    }
    *(undefined1 *)(param_1_c30 + 5) = 2;
    return param_1_c30;
}

