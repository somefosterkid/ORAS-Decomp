//@flags: O2
//! 0x00142D0C sub_main_00142D0C
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern u8 data_00143338[];
extern "C" void sub_main_00142D0C(void)
{
  u8 *iVar1;
  int iVar2;
  
  iVar1 = data_00143338;
  if (*(code **)(data_00143338 + 0x15c) != (code *)0x0) {
    (**(code **)(data_00143338 + 0x15c))(0x400);
  }
  iVar2 = *(int *)(iVar1 + 0x154) + 1;
  *(int *)(iVar1 + 0x154) =
       iVar2 + ((int)((longlong)iVar2 * 0x40000001 >> 0x3d) - (iVar2 >> 0x1f)) * -0x7fffffff;
  return;
}

