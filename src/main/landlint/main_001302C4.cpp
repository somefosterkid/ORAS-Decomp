//! 0x001302C4 sub_main_001302C4
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern u8 data_0066E008[];
extern "C" void sub_main_001302C4(int param_1)
{
  u8 *iVar1;
  
  iVar1 = *(u8 **)(data_0066E008 + 0x9c);
  if (iVar1 != 0) {
    if (param_1 == -1) {
      *(undefined1 *)(iVar1 + 0x3c) = 1;
    }
    else {
      *(undefined1 *)(*(u8 **)(iVar1 + 0x18) + param_1 * 0x1c + -0x1b) = 1;
    }
  }
  return;
}

