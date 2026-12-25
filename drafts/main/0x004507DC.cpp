//! 0x004507DC sub_main_004507DC
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern u32 data_0062F7D4[];
extern "C" undefined4 sub_main_004507DC(uint param_1)
{
  if (*(int *)(*data_0062F7D4 + 4) == 3) {
    if (param_1 < 2) {
      return 0;
    }
  }
  else if (param_1 == 1) {
    return 0;
  }
  return 1;
}

