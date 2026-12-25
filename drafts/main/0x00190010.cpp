//! 0x00190010 sub_main_00190010
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" uint sub_main_00190010(int param_1)
{
  s8 uVar1;
  
  if ((uint)(((uint)0xAEF62B00) + param_1) < 0x28) {
    uVar1 = ((uint)0xAEF62B00) + param_1 + 0x18;
  }
  else {
    uVar1 = param_1 + ((int)0x93725B00);
    if (0x40 < uVar1) {
      uVar1 = 0xffffffff;
    }
  }
  return uVar1;
}

