//@flags: O1
//! 0x001F9730 sub_main_001F9730
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;

extern "C" uint sub_main_001F9730(uint param_1)
{
  uint uVar1;
  int iVar2;
  
  iVar2 = 0;
  if (((param_1 & 0x7fffffff) == 0) || (iVar2 = ((param_1 & 0x7fffffff) >> 0x17) - 0x40, -1 < iVar2)
     ) {
    uVar1 = (param_1 & 0x7fffff) >> 7 | iVar2 << 0x10 | (param_1 >> 0x1f) << 0x17;
  }
  else {
    uVar1 = (param_1 >> 0x1f) << 0x17;
  }
  return uVar1;
}

