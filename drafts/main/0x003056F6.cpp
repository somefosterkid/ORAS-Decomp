//! 0x003056F6 sub_main_003056F6
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;

extern "C" bool sub_main_003056F6(int param_1)
{
  if (param_1 == 0) {
    return 4;
  }
  if ((param_1 != 1) && (param_1 != 2)) {
    return 0xc;
  }
  return 8;
}

