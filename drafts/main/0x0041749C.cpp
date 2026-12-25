//! 0x0041749C sub_main_0041749C
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;

extern "C" void sub_main_0041749C(int param_1,uint param_2)
{
  *(uint *)(param_1 + 0x28) =
       *(uint *)(param_1 + 0x28) & 0xffffe1ff |
       ((*(uint *)(param_1 + 0x28) & 0x1e00) >> 9 & ~(1 << (param_2 & 0xff))) << 9;
  *(undefined4 *)(param_1 + param_2 * 4 + 0x30) = 0;
  return;
}

