//! 0x002356DC sub_main_002356DC
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern u8 data_0059CFB8[];
extern "C" void sub_main_002356DC(undefined4 *param_1,u8 *param_2,undefined4 param_3)
{
  *(undefined4 *)(param_2 + 0x6c) = param_3;
  *param_1 = ((int)0x10001);
  param_1[1] = ((int)data_0059CFB8);
  param_1[2] = 0x6f;
  return;
}

