//@flags: O2
//! 0x00273454 sub_main_00273454
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern u8 data_005D830C[];
extern u8 data_00612708[];
extern "C" void sub_main_00273454(undefined4 *param_1,undefined4 param_2,int param_3)
{
  undefined4 uVar1;
  int iVar2;
  
  uVar1 = ((undefined4)data_005D830C);
  param_1[2] = param_2;
  iVar2 = ((int)data_00612708);
  *param_1 = uVar1;
  *(char *)(param_1 + 1) = (char)param_3;
  *(undefined4 **)(iVar2 + param_3 * 4) = param_1;
  return;
}

