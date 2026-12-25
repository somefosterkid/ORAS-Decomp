//! 0x00269A94 sub_main_00269A94
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_00178FC0(...);
extern u8 data_005D66D0[];
extern u32 data_005ABAA8[];
extern "C" void sub_main_00269A94(undefined4 param_1)
{
  undefined4 auStack_18[3];
  int *puStack_c;
  
  auStack_18[1] = *data_005ABAA8;
  auStack_18[2] = data_005ABAA8[1];
  puStack_c = ((int *)"");
  auStack_18[0] = ((undefined4)data_005D66D0);
  sub_main_00178FC0(param_1,auStack_18);
  return;
}

