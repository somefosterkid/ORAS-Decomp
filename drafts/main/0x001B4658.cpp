//! 0x001B4658 sub_main_001B4658
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;

extern "C" void sub_main_001B4658(undefined2 *param_1,undefined2 *param_2,uint param_3)
{
  undefined2 uVar1;
  
  do {
    uVar1 = *param_1;
    param_1 = param_1 + 0x200;
    *param_2 = uVar1;
    param_2 = param_2 + 0x200;
    param_3 = param_3 + -1;
  } while (param_3 != 0);
  return;
}

