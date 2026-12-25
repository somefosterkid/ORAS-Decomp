//! 0x0018554C sub_main_0018554C
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_0017874C(...);
extern "C" int * sub_main_00184910(int param_1);
extern "C" int sub_main_00186220(...);
extern "C" int sub_main_0018BCBC(undefined4 *param_1);
extern "C" void sub_main_0018D814(...);
extern u8 data_005D5A08[];
extern u8 data_005D72C0[];
extern "C" void sub_main_0018554C(undefined4 *param_1)
{
  undefined4 uVar1;
  int iVar2;
  int iVar3; int *iVar3_p;
  int *piVar4;
  undefined1 *puVar5;
  
  *param_1 = ((int)data_005D72C0);
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[6] = 0;
  iVar2 = sub_main_0018BCBC(param_1 + 7);
  { int sb0 = iVar2 + 0x1C; *(undefined4 *)(sb0 + 0x0) = 0;
  *(undefined4 *)(sb0 + 0x4) = 0;
  *(undefined4 *)(sb0 + 0x8) = 0;
  *(undefined4 *)(sb0 + 0xC) = 0;
  *(undefined4 *)(iVar2 + 0x2c) = 0;
  *(undefined4 *)(iVar2 + 0x30) = 0;
  sub_main_0018D814(iVar2 + 0x1c,1);
  uVar1 = ((undefined4)data_005D5A08);
  iVar3 = *(int *)(sb0 + 0x8);
  *(int *)(iVar2 + 0x2c) = iVar3;
  *(int *)(sb0 + 0x8) = iVar3 + 0xa0; }
  *(int *)iVar3 = iVar3;
  *(int *)(*(int *)(iVar2 + 0x2c) + 4) = *(int *)(iVar2 + 0x2c);
  *(undefined4 *)(iVar2 + 0x18) = uVar1;
  *(undefined4 *)(iVar2 + 0x38) = 0;
  *(undefined4 *)(iVar2 + 0x3c) = 0;
  *(undefined4 *)(iVar2 + 0x40) = 0;
  *(undefined4 *)(iVar2 + 0x44) = 0;
  *(undefined4 *)(iVar2 + 0x48) = 0;
  *(undefined4 *)(iVar2 + 0x4c) = 0;
  sub_main_0018D814((undefined4 *)(iVar2 + 0x38),1);
  iVar3 = *(int *)(iVar2 + 0x40);
  *(int *)(iVar2 + 0x48) = iVar3;
  *(int *)(iVar2 + 0x40) = iVar3 + 0xa0;
  *(int *)iVar3 = iVar3;
  *(int *)(*(int *)(iVar2 + 0x48) + 4) = *(int *)(iVar2 + 0x48);
  *(undefined4 *)(iVar2 + 0x34) = uVar1;
  *(undefined4 *)(iVar2 + 0x54) = 0;
  *(undefined4 *)(iVar2 + 0x58) = 0;
  *(undefined4 *)(iVar2 + 0x5c) = 0;
  iVar2 = sub_main_0017874C(iVar2 + 100);
  *(undefined1 *)(iVar2 + 0x60) = 0;
  *(undefined4 *)(iVar2 + 0x68) = 0;
  *(undefined4 *)(iVar2 + 0x6c) = 0;
  *(undefined4 *)(iVar2 + 0x70) = 0;
  *(undefined4 *)(iVar2 + 0x74) = 0;
  *(undefined4 *)(iVar2 + 0x10) = 0;
  *(undefined4 *)(iVar2 + 0x88) = 0;
  *(undefined1 *)(iVar2 + 0x8c) = 0;
  *(char *)(iVar2 + 0x8d) = (char)(undefined4 *)(iVar2 + 0x68);
  *(undefined4 *)(iVar2 + 0x80) = 0;
  *(undefined4 *)(iVar2 + 0x7c) = 0;
  *(undefined4 *)(iVar2 + 0x78) = 0;
  piVar4 = (int *)sub_main_00184910(0xc);
  iVar3_p = sub_main_00184910(0x1100);
  ((int * *)piVar4)[2] = iVar3_p;
  *piVar4 = *(int *)(iVar2 + 0x74);
  piVar4[1] = 0x20;
  *(int *)(iVar2 + 0x74) = (int)piVar4;
  puVar5 = (undefined1 *)piVar4[2];
  *(undefined1 **)(iVar2 + 0x7c) = puVar5;
  *(undefined1 **)(iVar2 + 0x80) = puVar5 + 0x1100;
  *(undefined1 **)(iVar2 + 0x7c) = puVar5 + 0x88;
  *(undefined4 *)(puVar5 + 8) = 0;
  *(undefined4 *)(puVar5 + 0xc) = 0;
  *puVar5 = 0;
  *(undefined1 **)(iVar2 + 0x10) = puVar5;
  *(undefined4 *)(puVar5 + 4) = 0;
  *(int *)(*(int *)(iVar2 + 0x10) + 8) = *(int *)(iVar2 + 0x10);
  *(int *)(*(int *)(iVar2 + 0x10) + 0xc) = *(int *)(iVar2 + 0x10);
  iVar2 = sub_main_00186220(iVar2 + 0x90,((int *)""));
  *(undefined2 *)(iVar2 + 8) = 0;
  *(undefined1 *)(iVar2 + 10) = 0;
  return;
}

