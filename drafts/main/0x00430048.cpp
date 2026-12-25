//! 0x00430048 sub_main_00430048
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;

extern "C" void sub_main_00430048(undefined4 param_1,int param_2,undefined4 param_3,u8 *param_4)
{
  byte bVar1;
  short sVar2;
  undefined1 uVar3;
  int iVar4;
  int iVar5;
  int ua_r5;
  uint uVar6;
  undefined4 uVar7;
  undefined4 in_cr0;
  
  uVar7 = *(undefined4 *)(ua_r5 + 0x54);
  bVar1 = *(byte *)(*(int *)(param_4 + 4) + param_2);
  uVar6 = (uint)bVar1;
  *(undefined4 *)(*(int *)(param_4 + 4) + 100) = uVar7;
  iVar4 = *(int *)(uVar6 + 0x14);
  uVar3 = (undefined1)param_4;
  *(undefined1 *)(iVar4 + 1) = uVar3;
  iVar4 = *(int *)(iVar4 + 0x14);
  *(int *)(uVar6 + 0x14) = iVar4;
  *(undefined4 *)(*(byte *)(uVar6 + param_2) + 100) = uVar7;
  iVar5 = *(int *)(uVar6 + 100);
  *(byte *)(iVar5 + 0x11) = bVar1;
  *(char *)(param_4 + 1) = (char)iVar5;
  bVar1 = *(byte *)(iVar5 + param_2);
  *(undefined1 *)(iVar4 + 9) = uVar3;
  *(int *)(iVar4 + 0x34) = param_4;
  iVar4 = *(int *)(iVar5 + 100);
  *(uint *)(uVar6 + 0x70) = (uint)bVar1;
  iVar5 = *(int *)(iVar5 + 0x44);
  *(int *)(uVar6 + 0x54) = iVar5;
  sVar2 = *(short *)(iVar5 + uVar6);
  *(uint *)(iVar4 + 0x14) = uVar6;
  *(int *)(uVar6 + 0x14) = iVar5;
  *(uint *)(sVar2 + 0x54) = (uint)bVar1;
  *(undefined1 *)(sVar2 + 1) = uVar3;
  coprocessor_load(0,in_cr0,iVar5 * 2 + 0x174);
                    /* WARNING: Bad instruction - Truncating control flow here */
  for (;;) { }
}

