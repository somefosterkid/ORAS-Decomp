//! 0x002C244C sub_main_002C244C
#include "types.h"

//autoport-draft: tools/g6/autoport.py, Ghidra's draft as it compiled; tidy later
// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;

extern "C" undefined4 sub_main_002C244C(undefined4 param_1)
{
  switch(param_1) {
  case 2:
    return 0;
  case 3:
    return 1;
  case 4:
    return 3;
  case 5:
    return 5;
  case 6:
    return 2;
  case 7:
    return 4;
  case 8:
    return 6;
  case 9:
    return 7;
  case 10:
    return 8;
  case 0xb:
    return 9;
  case 0xc:
    return 10;
  case 0xd:
    return 0xb;
  case 0xe:
    return 0xc;
  default:
    return 0xd;
  }
}

