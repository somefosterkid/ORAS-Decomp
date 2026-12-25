//! 0x00235004 sub_main_00235004
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 * sub_main_0017EBF0(...);
extern "C" int * sub_main_00184910(int param_1);
extern "C" ushort sub_main_0018530C(...);
extern "C" undefined4 sub_main_00186220(...);
extern "C" undefined4 * sub_main_0018627C(...);
extern "C" int sub_main_002A1E08(...);
extern int data_00740053;
extern undefined4 data_00740061;
extern "C" int sub_main_00235004(undefined4 param_1)
{
  undefined4 uVar1;
  undefined4 *puVar2;
  int *piVar3;
  int iVar4; int *iVar4_p; int *iVar4_p2;
  undefined1 *puVar5;
  int *piVar6;
  undefined1 auStack_20 [12];
  
  uVar1 = sub_main_00186220(auStack_20,&data_00740053);
  puVar2 = (undefined4 *)sub_main_0017EBF0(param_1,uVar1);
  uVar1 = data_00740061;
  sub_main_0018627C(auStack_20);
  piVar6 = (int *)(puVar2 + 8);
  *puVar2 = data_00740061;
  *piVar6 = 0;
  puVar2[0xc] = 0;
  puVar2[0xd] = 0;
  *(undefined1 *)(puVar2 + 0xe) = 0;
  *(char *)((int)puVar2 + 0x19) = (char)uVar1;
  puVar2[0xb] = 0;
  puVar2[10] = 0;
  puVar2[9] = 0;
  piVar3 = (int *)sub_main_00184910(0xc);
  iVar4_p = sub_main_00184910(0x580);
  ((int * *)piVar3)[2] = iVar4_p;
  *piVar3 = *piVar6;
  piVar3[1] = 0x20;
  *piVar6 = (int)piVar3;
  iVar4 = piVar3[2];
  puVar2[10] = iVar4;
  puVar2[0xb] = iVar4 + 0x580;
  puVar5 = (undefined1 *)puVar2[10];
  ((undefined1 * *)puVar2)[10] = puVar5 + 0x2c;
  *(undefined4 *)(puVar5 + 8) = 0;
  *(undefined4 *)(puVar5 + 0xc) = 0;
  *puVar5 = 0;
  ((undefined1 * *)puVar2)[0xc] = puVar5;
  *(undefined4 *)(puVar5 + 4) = 0;
  *(undefined4 *)(puVar2[0xc] + 8) = puVar2[0xc];
  iVar4 = puVar2[0xc];
  *(int *)(iVar4 + 0xc) = iVar4;
  piVar6 = (int *)(puVar2 + 0xf);
  *piVar6 = 0;
  puVar2[0x13] = 0;
  puVar2[0x14] = 0;
  *(undefined1 *)(puVar2 + 0x15) = 0;
  *(char *)((int)puVar2 + 0x55) = (char)iVar4;
  puVar2[0x12] = 0;
  puVar2[0x11] = 0;
  puVar2[0x10] = 0;
  piVar3 = (int *)sub_main_00184910(0xc);
  iVar4_p2 = sub_main_00184910(0x300);
  ((int * *)piVar3)[2] = iVar4_p2;
  *piVar3 = *piVar6;
  piVar3[1] = 0x20;
  *piVar6 = (int)piVar3;
  iVar4 = piVar3[2];
  puVar2[0x11] = iVar4;
  puVar2[0x12] = iVar4 + 0x300;
  puVar5 = (undefined1 *)puVar2[0x11];
  ((undefined1 * *)puVar2)[0x11] = puVar5 + 0x18;
  *(undefined4 *)(puVar5 + 8) = 0;
  *(undefined4 *)(puVar5 + 0xc) = 0;
  *puVar5 = 0;
  ((undefined1 * *)puVar2)[0x13] = puVar5;
  *(undefined4 *)(puVar5 + 4) = 0;
  *(undefined4 *)(puVar2[0x13] + 8) = puVar2[0x13];
  *(undefined4 *)(puVar2[0x13] + 0xc) = puVar2[0x13];
  puVar2[0x16] = 0;
  iVar4 = sub_main_002A1E08(puVar2 + 0x18);
  *(undefined4 *)(iVar4 + 0x18) = 0;
  sub_main_0018530C(iVar4 + -0x60);
  *(undefined4 *)(iVar4 + -4) = 0;
  return iVar4 + -0x60;
}

