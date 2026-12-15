//! 0x00255D34 sub_main_00255D34
#include "types.h"

//autoport-draft: tools/g6/autoport.py, Ghidra's draft as it compiled; tidy later
// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;

extern "C" void sub_main_00255D34(u8 *param_1)

{
  uint uVar1;
  
  uVar1 = *(uint *)(param_1 + 0x1d8);
  *(undefined4 *)(param_1 + 0x1dc) = 1;
  if (1 < uVar1) {
    uVar1 = 1;
  }
  *(uint *)(param_1 + 0x1d8) = uVar1;
  return;
}

