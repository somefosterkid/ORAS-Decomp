//! 0x00146154 sub_main_00146154
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_0015EC24(...);
extern "C" void sub_main_00146154(u8 *param_1,int param_2,int param_3,int param_4,int param_5, undefined4 param_6)
{
  int param_3_c = param_3;
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  
  *(undefined4 *)(param_1 + 0x14) = param_6;
  iVar1 = sub_main_0015EC24(param_2 + param_5 + -1,param_5);
  iVar1 = iVar1 * param_5;
  *(int *)(param_1 + 0x18) = iVar1;
  iVar2 = sub_main_0015EC24(param_3_c + param_5 + -1,param_5);
  puVar6 = (undefined4 *)(iVar2 * param_5);
  *(undefined4 **)(param_1 + 0x1c) = puVar6;
  iVar2 = sub_main_0015EC24((param_3_c + param_4) - (int)puVar6,iVar1);
  puVar3 = (undefined4 *)0x0;
  *(int *)(param_1 + 0x20) = iVar2 * iVar1;
  puVar5 = (undefined4 *)((int)puVar6 + (iVar2 * iVar1 - iVar1));
  *(undefined4 *)(param_1 + 0x2c) = 0;
  *(int *)(param_1 + 0x28) = param_5;
  puVar4 = puVar3;
  if (puVar6 < puVar5 || (int)puVar6 - (int)puVar5 == 0) {
    do {
      puVar3 = puVar5;
      *(undefined4 * *)puVar3 = puVar4;
      puVar5 = (undefined4 *)((int)puVar3 - *(int *)(param_1 + 0x18));
      puVar4 = puVar3;
    } while (*(undefined4 **)(param_1 + 0x1c) <= puVar5);
  }
  *(undefined4 **)(param_1 + 0x24) = puVar3;
  return;
}

