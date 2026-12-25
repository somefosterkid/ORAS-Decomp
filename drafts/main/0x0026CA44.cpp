//@flags: O2
//! 0x0026CA44 sub_main_0026CA44
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern u8 data_005D6A44[];
extern "C" int * sub_main_00184910(u32 size);
extern "C" int sub_main_0026CA44(int param_1)
{
  undefined4 uVar1;
  int *piVar2;
  int iVar3; int *iVar3_p;
  undefined1 *puVar4;
  
  *(undefined4 *)(param_1 + 4) = 0;
  *(undefined4 *)(param_1 + 0x14) = 0;
  *(undefined4 *)(param_1 + 0x18) = 0;
  *(undefined1 *)(param_1 + 0x1c) = 0;
  *(char *)(param_1 + 0x1d) = (char)param_1;
  *(undefined4 *)(param_1 + 0x10) = 0;
  *(undefined4 *)(param_1 + 0xc) = 0;
  *(undefined4 *)(param_1 + 8) = 0;
  piVar2 = (int *)sub_main_00184910(0xc);
  iVar3_p = sub_main_00184910(0x380);
  ((int * *)piVar2)[2] = iVar3_p;
  *piVar2 = *(int *)(param_1 + 4);
  piVar2[1] = 0x20;
  *(int *)(param_1 + 4) = (int)piVar2;
  puVar4 = (undefined1 *)piVar2[2];
  *(undefined1 **)(param_1 + 0xc) = puVar4;
  *(undefined1 **)(param_1 + 0x10) = puVar4 + 0x380;
  *(undefined1 **)(param_1 + 0xc) = puVar4 + 0x1c;
  *(undefined4 *)(puVar4 + 8) = 0;
  *(undefined4 *)(puVar4 + 0xc) = 0;
  *puVar4 = 0;
  *(undefined1 **)(param_1 + 0x14) = puVar4;
  *(undefined4 *)(puVar4 + 4) = 0;
  uVar1 = ((undefined4)data_005D6A44);
  *(int *)(*(int *)(param_1 + 0x14) + 8) = *(int *)(param_1 + 0x14);
  *(int *)(*(int *)(param_1 + 0x14) + 0xc) = *(int *)(param_1 + 0x14);
  *(undefined4 *)(param_1 + 0x20) = uVar1;
  *(undefined2 *)(param_1 + 0x24) = 1;
  return param_1;
}

