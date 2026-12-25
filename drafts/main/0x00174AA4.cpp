//! 0x00174AA4 sub_main_00174AA4
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;

//! 0x00174AA4 sub_main_00174AA4
extern "C" void sub_main_00174AA4(int *param_1,int param_2)
{
  int* param_1_c48 = param_1;
  u8 iVar1;
  
  iVar1 = param_1[0xd];
  if ((param_2 <= iVar1) && (iVar1 = param_2, param_2 < 0)) {
    iVar1 = 0;
  }
  param_1_c48[0xc] = iVar1;
  for (;;) { if (!((param_1)[0xc] < *(param_1))) break; 
    (**(code **)(*(int *)(param_1_c48[4] + -0x104) + 0x10))((int *)(param_1_c48[4] + -0x104));
  }
  return;
}

