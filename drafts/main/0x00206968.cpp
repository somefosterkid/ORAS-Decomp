//@flags: O2
//! 0x00206968 sub_main_00206968
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern u8 data_005D50E0[];
extern "C" void sub_main_00206968(undefined4 *param_1,uint param_2,uint param_3)
{
  undefined4 *param_1_c = param_1;
  *param_1_c = ((int)data_005D50E0);
  param_1_c[1] = 0;
  *(undefined1 *)((int)param_1_c + 5) = 2;
  param_1_c[2] = param_2 << 0x18 | (param_2 >> 8 & 0xff) << 0x10 | (param_2 >> 0x10 & 0xff) << 8 |
               param_2 >> 0x18;
  *(ushort *)((int)param_1_c + 6) = (ushort)((param_3 & 0xff) << 8) | (ushort)(param_3 >> 8) & 0xff;
  return;
}

