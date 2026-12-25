//@flags: O2
//! 0x00198C5C sub_main_00198C5C
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;

extern "C" void sub_main_00198C5C(u8 *param_1)
{
  *(int *)(param_1 + 0x354) = *(int *)(param_1 + 0x310) + *(int *)(param_1 + 0x314);
  *(int *)(param_1 + 0x358) = *(int *)(param_1 + 0x310) + *(int *)(param_1 + 0x318) + -1;
  *(int *)(param_1 + 0x350) = *(int *)(param_1 + 0x31c) << 0x18;
  *(uint *)(param_1 + 0x34c) = *(byte *)(param_1 + 800) + 0x18;
  return;
}

