//! 0x0010F294 sub_main_0010F294
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_001190E8(undefined4 *);
extern "C" void sub_main_0010F294(undefined4 *param_1,undefined4 param_2)
{
  int iVar1;
  
  *param_1 = param_2;
  param_1[1] = 0xffffffff;
  iVar1 = sub_main_001190E8(param_1 + 3);
  *(undefined1 *)(iVar1 + 0x24) = 1;
  *(undefined4 *)(iVar1 + 0x2c) = 0xffffffff;
  *(undefined4 *)(iVar1 + 0x30) = 0xffffffff;
  return;
}

