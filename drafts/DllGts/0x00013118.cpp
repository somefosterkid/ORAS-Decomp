//@flags: fpreg
//! DllGts:0x00013118 sub_DllGts_00013118
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllGts_00000184(...);
extern "C" int sub_DllGts_0000018C(...);
extern "C" int sub_DllGts_0000031C(...);
extern "C" int sub_DllGts_0000032C(...);
extern "C" int sub_DllGts_00000BEC(...);
extern "C" int sub_DllGts_00000C7C(...);
//! DllGts:0x00013118 sub_DllGts_00013118
extern "C" int sub_DllGts_00013118(undefined4 *param_1)
{
  int k17 = 0x20698;
  int k29 ;
  k29 = 0x206e0;
  undefined4 *puVar2;
  
  *param_1 = k17;
  param_1[2] = k29;
  int iVar1;
  sub_DllGts_00000BEC();
  sub_DllGts_00000C7C();
  puVar2 = param_1 + 2;
  iVar1 = *(int *)(param_1[4] + 8);
  if (*(undefined4 **)(iVar1 + 4) == puVar2) {
    *(undefined4 *)(iVar1 + 4) = 0;
  }
  else if (*(undefined4 **)(iVar1 + 8) == puVar2) {
    *(undefined4 *)(iVar1 + 8) = 0;
  }
  else if (*(undefined4 **)(iVar1 + 0xc) == puVar2) {
    *(undefined4 *)(iVar1 + 0xc) = 0;
  }
  else if (*(undefined4 **)(iVar1 + 0x10) == puVar2) {
    *(undefined4 *)(iVar1 + 0x10) = 0;
  }
  if ((int *)param_1[9] != (int *)0x0) {
    (**(code **)(*(int *)param_1[9] + 0x18))((int *)param_1[9]);
    param_1[9] = 0;
  }
  puVar2 = (undefined4 *)param_1[0x17];
  if (puVar2 != (undefined4 *)0x0) {
    sub_DllGts_0000018C(*puVar2);
    sub_DllGts_00000184(puVar2);
    param_1[0x17] = 0;
  }
  sub_DllGts_0000031C(param_1 + 10);
  iVar1 = sub_DllGts_0000032C(param_1 + 10);
  return iVar1 + -0x28;
}

