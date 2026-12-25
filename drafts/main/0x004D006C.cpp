//@flags: thumbOs
//! 0x004D006C sub_main_004D006C
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;

extern "C" void sub_main_004D006C(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4, undefined4 *param_5,u8 *param_6,undefined4 *param_7)
{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  *param_7 = param_1;
  param_7[1] = param_2;
  param_7[2] = param_3;
  param_7[3] = param_4;
  uVar1 = param_5[1];
  uVar2 = param_5[2];
  uVar3 = param_5[3];
  *(undefined4 *)(param_6 + 0x20) = *param_5;
  *(undefined4 *)(param_6 + 0x24) = uVar1;
  *(undefined4 *)(param_6 + 0x28) = uVar2;
  *(undefined4 *)(param_6 + 0x2c) = uVar3;
  return;
}

