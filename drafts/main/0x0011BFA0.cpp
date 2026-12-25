//! 0x0011BFA0 sub_main_0011BFA0
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_0011BFE4(u8 *);
extern "C" void sub_main_0011BFA0(float param_1,u8 *param_2)
{
  int iVar1;
  
  iVar1 = sub_main_0011BFE4(param_2 + 0x528);
  if (param_1 < 0.0) {
    param_1 = 0.0;
  }
  *(float *)(iVar1 + 0x3c) = param_1;
  return;
}

