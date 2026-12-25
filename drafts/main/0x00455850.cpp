//@flags: O1
//! 0x00455850 sub_main_00455850
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;

extern "C" undefined4 sub_main_00455850(u8 *param_1)
{
  int iVar1;
  undefined4 uVar2;
  
  if ((((*(int *)(param_1 + 0x8c) == 0) || (*(char *)(*(int *)(param_1 + 0x8c) + 0x18) != '\x06'))
      || (iVar1 = *(int *)(param_1 + 0x1c), iVar1 == 0)) ||
     (*(float *)(iVar1 + 0x14) < *(float *)(iVar1 + 0x1c))) {
    uVar2 = 0;
  }
  else {
    uVar2 = 1;
  }
  return uVar2;
}

