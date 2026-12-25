//! 0x00179644 sub_main_00179644
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 * sub_main_0017EBF0(...);
extern "C" int sub_main_0017F41C(...);
extern "C" int * sub_main_00184910(int param_1);
extern "C" undefined4 sub_main_00186220(...);
extern "C" undefined4 * sub_main_0018627C(...);
extern u8 data_005DA2B0[];
extern int data_0059EBE0;
extern "C" undefined4 * sub_main_00179644(undefined4 param_1,undefined4 param_2)
{
  undefined4 param_1_c = param_1;
  undefined4 uVar1;
  undefined4 *puVar2;
  int *piVar3;
  int iVar4; int *iVar4_p;
  undefined1 *puVar5;
  int *piVar6;
  undefined1 auStack_30 [8];
  undefined1 auStack_28 [12];
  
  uVar1 = sub_main_00186220(auStack_30,data_0059EBE0);
  puVar2 = (undefined4 *)sub_main_0017EBF0(param_1_c,uVar1);
  sub_main_0018627C(auStack_30);
  *(undefined2 *)(puVar2 + 8) = 0;
  puVar2[10] = 0;
  puVar2[0xb] = 1;
  puVar2[0xc] = 0;
  puVar2[9] = 0;
  uVar1 = ((undefined4)data_005DA2B0);
  *(undefined1 *)(puVar2 + 0xd) = 0;
  puVar2[0xe] = 0;
  puVar2[0xf] = 0;
  piVar6 = (int *)(puVar2 + 0x10);
  *puVar2 = uVar1;
  *piVar6 = 0;
  puVar2[0x14] = 0;
  puVar2[0x15] = 0;
  *(undefined1 *)(puVar2 + 0x16) = 0;
  *(char *)((int)puVar2 + 0x19) = (char)uVar1;
  puVar2[0x13] = 0;
  puVar2[0x12] = 0;
  puVar2[0x11] = 0;
  piVar3 = (int *)sub_main_00184910(0xc);
  iVar4_p = sub_main_00184910(0x280);
  ((int * *)piVar3)[2] = iVar4_p;
  *piVar3 = *piVar6;
  piVar3[1] = 0x20;
  *piVar6 = (int)piVar3;
  puVar5 = (undefined1 *)piVar3[2];
  ((undefined1 * *)puVar2)[0x12] = puVar5;
  ((undefined1 * *)puVar2)[0x13] = puVar5 + 0x280;
  ((undefined1 * *)puVar2)[0x12] = puVar5 + 0x14;
  *(undefined4 *)(puVar5 + 8) = 0;
  *(undefined4 *)(puVar5 + 0xc) = 0;
  *puVar5 = 0;
  ((undefined1 * *)puVar2)[0x14] = puVar5;
  *(undefined4 *)(puVar5 + 4) = 0;
  uVar1 = ((undefined4)&data_0059EBE0);
  *(undefined4 *)(puVar2[0x14] + 8) = puVar2[0x14];
  *(undefined4 *)(puVar2[0x14] + 0xc) = puVar2[0x14];
  puVar2[0x17] = param_2;
  puVar2[0xb] = puVar2[0xb] | 8;
  uVar1 = sub_main_00186220(auStack_28,uVar1);
  sub_main_0017F41C(puVar2,uVar1);
  sub_main_0018627C(auStack_28);
  return puVar2;
}

