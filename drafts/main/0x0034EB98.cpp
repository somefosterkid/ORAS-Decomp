//@flags: O2
//! 0x0034EB98 sub_main_0034EB98
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;

extern "C" void sub_main_0034EB98(u8 *param_1,undefined4 *param_2)
{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  
  iVar2 = *(int *)(param_1 + 0x30);
  uVar1 = *(undefined4 *)(iVar2 + 0x2c);
  uVar3 = *(undefined4 *)(iVar2 + 0x30);
  *param_2 = *(undefined4 *)(iVar2 + 0x28);
  param_2[1] = uVar1;
  param_2[2] = uVar3;
  return;
}

