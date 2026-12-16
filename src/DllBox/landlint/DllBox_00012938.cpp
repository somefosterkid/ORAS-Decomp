//! DllBox:0x00012938 sub_DllBox_00012938
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllBox_000001F8(...);
extern "C" undefined4 sub_DllBox_00012938(u8 *param_1,undefined4 param_2)
{
  switch(param_2) {
  case 0:
    return *(undefined4 *)(param_1 + 0x3f0);
  case 1:
    return *(undefined4 *)(param_1 + 0x3f4);
  case 2:
    return *(undefined4 *)(param_1 + 0x3f8);
  case 3:
    return *(undefined4 *)(param_1 + 0x3fc);
  case 4:
    return *(undefined4 *)(param_1 + 0x400);
  default:
    sub_DllBox_000001F8(0, 0, 0);
    return *(undefined4 *)(param_1 + 0x3f0);
  }
}

