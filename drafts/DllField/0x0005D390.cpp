//! DllField:0x0005D390 sub_DllField_0005D390
#include "types.h"
extern "C" void sub_004500C0(u32 a, u16 b, u8 c, u32 d, u32 e);

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllField_00003148(...);
extern "C" undefined4 sub_DllField_0005D390(undefined4 param_1, u8 *param_2)
{
    u16 val = (u16)*(uint *)(param_2 + 4);
    s8 val_2 = (u8)*(uint *)(param_2 + 8);
    sub_004500C0(0, val, val_2, 0, 0);
    return 0;
}

