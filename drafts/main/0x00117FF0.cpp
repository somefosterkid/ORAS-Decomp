//! 0x00117FF0 sub_main_00117FF0
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;

extern "C" longlong sub_main_00117FF0(s32 unused, undefined4 param_1, uint param_2)
{
  switch(param_1) {
  case 0:
  case 1:
  case 2:
  case 3:
  case 5:
    return (ulonglong)param_2 << 0x20;
  case 4:
  case 6:
  case 7:
  case 8:
  case 9:
  case 10:
    return ((ulonglong)(param_2) << 32 | (ulonglong)(u32)(1));
  default:
    return 1;
  }
}

