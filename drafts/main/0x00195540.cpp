//@flags: O1
//! 0x00195540 sub_main_00195540
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" ulonglong sub_main_001957D4(...);
extern "C" void sub_main_00195540(s32 unused, uint *param_1, uint *param_2)
{
  if ((*param_1 & 0x40000000) == 0 && (*param_2 & 0x40000000) == 0) {
    sub_main_001957D4(*param_1,param_1[1],param_1[2]);
    sub_main_001957D4();
  }
  return;
}

