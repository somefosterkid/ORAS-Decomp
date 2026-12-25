//! 0x0013122C sub_main_0013122C
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern u8 data_0066E008[];
extern "C" void sub_main_0013122C(int param_1)
{
  u8 *iVar1;
  
  iVar1 = data_0066E008;
  if (*(int *)(data_0066E008 + 0x164) == param_1) {
    return;
  }
  if (param_1 != 0x700) {
    if (param_1 == 0x701) {
      *(undefined4 *)(data_0066E008 + 8) = 800;
      goto LAB_00131120;
    }
    if (param_1 != 0x702) {
      return;
    }
  }
  *(undefined4 *)(data_0066E008 + 8) = 400;
LAB_00131120:
  *(int *)(iVar1 + 0x164) = param_1;
  return;
}

