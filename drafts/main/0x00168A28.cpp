//! 0x00168A28 sub_main_00168A28
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern u8 data_00617A04[];
extern "C" undefined4 sub_main_00168A28(s32 unused, uint param_1)
{
  if (100 < param_1) {
    param_1 = 100;
  }
  if (100 < param_1) {
    param_1 = 100;
  }
  return *(undefined4 *)(*(int *)(data_00617A04 + 0x1c) + param_1 * 4 + 8);
}

