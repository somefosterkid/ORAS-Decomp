//! 0x00103666 sub_main_00103666
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;

extern "C" bool sub_main_00103666(s32 unused, int param_1)
{
  if (param_1 == 8) {
    return 0x80;
  }
  if (param_1 < 9) {
    if (param_1 == 1) {
      return 0x10;
    }
    if (param_1 == 2) {
      return 0x20;
    }
    if (param_1 == 4) {
      return 0x40;
    }
  }
  else {
    if (param_1 == 0x10) {
      return 0x100;
    }
    if (param_1 == 0x1f) {
      return 0x3f0;
    }
  }
  return 0;
}

