//@flags: O2
//! 0x00142D50 sub_main_00142D50
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern u8 data_0066E008[];
extern int data_00142D90;
extern int data_00142D94;
extern "C" void sub_main_00142D50(void)
{
  u8 *iVar1;
  int iVar2;
  int iVar1_s;
  
  iVar1 = data_0066E008;
  if (*(code **)(data_0066E008 + 0x160) != (code *)0x0) {
    (**(code **)(data_0066E008 + 0x160))( 0x401);
}
  iVar2 = *(int *)(iVar1_s + 0x158) + 1;
  *(int *)(iVar1_s + 0x158) =
       iVar2 + ((int)((longlong)iVar2 * 0x40000001 >> 0x3d) - (iVar2 >> 0x1f)) * -0x7fffffff;
  return;
}

