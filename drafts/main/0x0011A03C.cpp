//! 0x0011A03C sub_main_0011A03C
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern int data_005DB194;
extern "C" void sub_main_0011A03C(int param_2, undefined4 param_3, undefined4 *param_1, s32 unused)
{
  undefined4 *param_1_c = param_1;
  *param_1_c = data_005DB194;
  *(undefined2 *)((int)param_1_c + 6) = 0;
  param_1_c[2] = 0;
  param_1_c[3] = param_2;
  param_1_c[4] = param_3;
  if (param_2 == 0) {
    param_1_c[4] = 0;
  }
  return;
}

