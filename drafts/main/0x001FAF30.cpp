//@flags: O2
//! 0x001FAF30 sub_main_001FAF30
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;

extern "C" void sub_main_001FAF30(int *param_1,int param_2,int param_3,int param_4,int param_5,int param_6)
{
  int iVar1;
  
  if (param_6 != 0) {
    param_1[2] = param_2;
    iVar1 = param_2 + 0x10;
  } else {
    param_1[2] = (int)(param_1 + 3);
    iVar1 = param_2;
  }
  *param_1 = iVar1;
  param_1[1] = param_4;
  iVar1 = iVar1 + param_4 * 8;
  param_1[7] = iVar1;
  param_1[8] = param_3 - (iVar1 - param_2);
  param_1[10] = param_5;
  return;
}

