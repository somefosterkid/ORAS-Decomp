//@flags: fpreg
//! DllField:0x0006E3E8 sub_DllField_0006E3E8
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllField_00000290(...);
extern "C" int sub_DllField_000002B8(...);
extern "C" int sub_DllField_000006B8(...);
extern "C" void sub_DllField_0006E3E8(u8 *param_1,int *param_2,undefined4 param_3,undefined4 param_4,int param_5)
{
    u8 *param_1_c = param_1;
    undefined1 auStack_28 [20];
    sub_DllField_00000290(auStack_28,param_4,*(undefined4 *)(*(int *)(param_1_c + 4) + 4));
    if (param_5 != 0) {
        sub_DllField_000002B8(param_5,param_3,auStack_28);
    } else {
        param_5 = *(int *)(param_1_c + 0xc4);
        sub_DllField_000002B8(param_5,param_3,auStack_28);
    }
    (**(code **)(*param_2 + 0x10))(param_2,auStack_28);
    sub_DllField_000006B8(auStack_28);
}

