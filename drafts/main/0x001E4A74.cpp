//@flags: O2
//! 0x001E4A74 sub_main_001E4A74
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;

extern "C" uint sub_main_001E4A74(u8 *param_1)
{
  uint uVar1;
  
  uVar1 = (*(uint *)(param_1 + 0xabc) & 0x1fffff) >> 0x13;
  if ((*(uint *)(param_1 + 0xab8) & 1) != 0) {
    uVar1 = uVar1 + 4;
  }
  return uVar1;
}

