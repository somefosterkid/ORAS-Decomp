//! 0x004440F0 sub_main_004440F0
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;

extern "C" undefined4 sub_main_004440F0(undefined4 param_1,uint param_2)
{
  switch(param_1) {
  case 0:
  case 6:
  case 0xb:
    return 0;
  case 1:
    if ((param_2 != 0) && (param_2 < 0x2d2)) {
      if (param_2 == 0x2d0 || param_2 == 0x2d1) {
        return 2;
      }
      return 0;
    }
    break;
  case 2:
    if (param_2 < 1000) {
      return 0;
    }
    break;
  case 3:
    if (param_2 < 0x308) {
      return 0;
    }
    break;
  case 4:
    if (param_2 - 6 < 0x212) {
      return 0;
    }
    break;
  case 5:
    if ((param_2 != 0) && (param_2 <= 0x64)) {
      return 0;
    }
    break;
  case 7:
    if (param_2 <= 4) {
      return 0;
    }
    break;
  case 8:
    if (param_2 <= 2) {
      return 0;
    }
    break;
  case 9:
    if (param_2 < 100) {
      return 0;
    }
    break;
  case 10:
    if (param_2 < 0xea61) {
      return 0;
    }
  }
  return 1;
}

