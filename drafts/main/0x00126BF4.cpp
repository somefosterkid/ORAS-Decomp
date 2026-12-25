//! 0x00126BF4 sub_main_00126BF4
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;

extern "C" void sub_main_00126BF4(uint *param_1,int param_2,int param_3)
{
  uint uVar1;
  
  uVar1 = 0;
  if (param_3 != 0) {
    if ((param_3 == 1) || (param_3 != 2)) goto LAB_00126a88;
    uVar1 = *param_1;
  }
  param_1[1] = uVar1;
LAB_00126a88:
  if (param_2 != 0) {
    uVar1 = *param_1;
    if (param_1[1] + param_2 <= *param_1) {
      uVar1 = param_1[1] + param_2;
    }
    param_1[1] = uVar1;
  }
  return;
}

