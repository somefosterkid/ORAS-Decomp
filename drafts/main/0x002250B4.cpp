//! 0x002250B4 sub_main_002250B4
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_00173504(undefined4 *param_1);
extern int data_005D73A0;
extern undefined4 data_005D5E1C;
extern "C" void sub_main_002250B4(undefined4 *param_1)
{
  undefined4 uVar1;
  int iVar2;
  
  *param_1 = data_005D73A0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  iVar2 = sub_main_00173504(param_1 + 6);
  uVar1 = data_005D5E1C;
  *(undefined4 *)(iVar2 + -8) = 0;
  *(undefined4 *)(iVar2 + -0x18) = uVar1;
  return;
}

