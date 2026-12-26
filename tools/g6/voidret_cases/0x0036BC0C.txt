//@flags: O2
//! 0x0036BC0C sub_main_0036BC0C
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern int data_005D4868[];
extern int data_005DD4E0;
extern "C" undefined4 * sub_main_0036BC0C(undefined4 *param_1)
{
  int *piVar1;
  int iVar2;
  
  *param_1 = ((int)&data_005DD4E0);
  param_1[1] = 0;
  param_1[4] = 0;
  piVar1 = data_005D4868;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  iVar2 = *piVar1;
  param_1[2] = iVar2;
  *(int *)((int)param_1 + *(int *)(iVar2 + -0x30) + 8) = piVar1[8];
  param_1[3] = piVar1[9];
  param_1[9] = 0;
  *(undefined1 *)(param_1 + 10) = 0;
  *(undefined1 *)((int)param_1 + 0x29) = 0;
  return param_1;
}

