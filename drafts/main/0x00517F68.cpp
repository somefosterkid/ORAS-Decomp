//! 0x00517F68 sub_main_00517F68
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;

extern "C" void sub_main_00517F68(u8 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4, undefined4 *param_5,undefined4 *param_6)
{
  int iVar1;
  undefined4 auStack_18[3];
  
  auStack_18[0] = param_3;
  auStack_18[1] = param_4;
  auStack_18[2] = param_2;
  iVar1 = (**(code **)(*(int *)(param_1 + 0xc) + 4))(*(int *)(param_1 + 0xc),0,0,auStack_18);
  if (iVar1 == 0) {
    *param_5 = auStack_18[1];
    *param_6 = auStack_18[2];
  }
  return;
}

