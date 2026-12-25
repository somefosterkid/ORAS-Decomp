//@flags: O2
//! 0x00149A20 sub_main_00149A20
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;

extern "C" void sub_main_00149A20(uint *param_1, int param_2, int param_3, undefined1 param_4)
{
  uint uVar1;
  
  uVar1 = param_2 + 3U & 0xfffffffc;
  *param_1 = uVar1;
  *(undefined1 *)(param_1 + 3) = param_4;
  param_1[1] = 0;
  param_1[2] = (param_2 + param_3) - uVar1 & 0xfffffff8;
  return;
}

