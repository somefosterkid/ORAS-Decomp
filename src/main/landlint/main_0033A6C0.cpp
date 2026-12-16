//! 0x0033A6C0 sub_main_0033A6C0
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;

extern "C" undefined4 sub_main_0033A6C0(undefined4 param_1)
{
  switch(param_1) {
  case 1:
    return 0;
  case 3:
    return 2;
  case 5:
    return 3;
  case 4:
    return 4;
  case 7:
    return 5;
  case 8:
    return 7;
  default:
    return 1;
  }
}

