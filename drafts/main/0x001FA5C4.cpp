//! 0x001FA5C4 sub_main_001FA5C4
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern u8 data_001FA5EC[];
extern "C" uint sub_main_001FA5C4(uint param_1,int param_2)
{
  uint uVar1;
  
  uVar1 = 0;
  if ((*(byte *)(data_001FA5EC + 0x14) & 1) == 0) {
    uVar1 = 0x80;
  }
  if (param_2 != 0) {
    uVar1 = uVar1 | 1;
  }
  return uVar1 | (param_1 & 0xff0fffff) << 8;
}

