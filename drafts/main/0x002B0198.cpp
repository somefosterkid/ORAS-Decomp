//! 0x002B0198 sub_main_002B0198
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;

extern "C" void sub_main_002B0198(u8 *param_1,int param_2,undefined4 param_3)
{
  undefined4 uVar1;
  
  *(int *)(param_1 + 0x40) = param_2;
  if (param_2 == 2 || param_2 == 3) {
    uVar1 = 0x62;
  }
  else {
    param_3 = 0;
    uVar1 = 8;
  }
  *(undefined4 *)(param_1 + 0x14) = uVar1;
  *(undefined4 *)(param_1 + 0x18) = param_3;
  return;
}

