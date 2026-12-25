//! 0x00421CC8 sub_main_00421CC8
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_0011F074(...);
extern u8 data_0062F7E4[];
extern int data_005DFBA8[];
extern int data_005A5C4C[];
extern "C" int * sub_main_00421CC8(int *param_1)
{
  int iVar1;
  int *piVar2;
  int iVar3;
  
  piVar2 = data_005DFBA8;
  iVar1 = ((int)data_0062F7E4);
  iVar3 = ((int)data_0062F7E4) + 0x20;
  param_1[0xf] = -1;
  *param_1 = iVar1;
  param_1[1] = iVar3;
  if (*piVar2 == 0) {
    sub_main_0011F074(((int)data_005A5C4C) + -0x40,0x3c);
  }
  *piVar2 = 0;
  return param_1;
}

