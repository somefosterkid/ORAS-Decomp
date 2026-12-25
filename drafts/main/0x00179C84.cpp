//@flags: O2
//! 0x00179C84 sub_main_00179C84
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern u8 data_005DAD0C[];
extern "C" void sub_main_00179C84(undefined4 *param_1,undefined4 param_2)
{
  undefined4 uVar1;
  
  *(undefined1 *)(param_1 + 1) = 0;
  uVar1 = ((undefined4)data_005DAD0C);
  param_1[3] = param_2;
  *param_1 = uVar1;
  param_1[2] = 0;
  *(undefined1 *)((int)param_1 + 5) = 0;
  return;
}

