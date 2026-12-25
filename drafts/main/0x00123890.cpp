//! 0x00123890 sub_main_00123890
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;

extern "C" undefined8 sub_main_00123890(undefined8 *param_1)
{
  undefined4 uVar1;
  int iVar2;
  
  iVar2 = *(int *)((int)param_1 + 0x34);
  uVar1 = *(undefined4 *)(param_1 + 7);
  *(undefined4 *)(iVar2 + -4) = *(undefined4 *)((int)param_1 + 0x3c);
  *(undefined4 *)(iVar2 + -8) = uVar1;
  return *param_1;
}

