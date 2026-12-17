//! 0x0011FCC4 sub_main_0011FCC4
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
#include "proto/sub_main_0011F074.h"
extern u8 data_005F4F00[];
extern u8 data_0058B9C4[];
extern "C" undefined4 sub_main_0011FCC4(uint param_1)
{
  if (param_1 == 8) {
    param_1 = (uint)*(byte *)(data_005F4F00 + 1);
  }
  if (8 <= param_1) {
    sub_main_0011F074(0, 0, 0);
  }
  return *(undefined4 *)(data_0058B9C4 + param_1 * 4);
}

