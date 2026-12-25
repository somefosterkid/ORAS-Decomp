//@flags: fpregO2
//! 0x0018DA90 sub_main_0018DA90
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern u8 data_005D5E78[];
extern u8 data_005DA878[];
extern "C" int * sub_main_00184910(int param_1);
extern "C" int sub_main_0018B1A0(undefined4 *param_1,undefined4 param_2);
extern "C" int sub_main_0018D9E0(int param_1,undefined4 param_2);
extern "C" int sub_main_0018E400(...);
extern "C" void sub_main_0018DA90(undefined4 *param_1)
{
  undefined4 uVar1;
  int iVar2; int *iVar2_p; int *iVar2_p2;
  int *piVar3;
  undefined1 *puVar4;
  int iVar5;
  int *piVar6;
  
  *param_1 = ((int)data_005DA878);
  *(undefined1 *)(param_1 + 1) = 8;
  iVar2 = sub_main_0018E400();
  *(uint *)(iVar2 + 4) = (uint)*(byte *)(param_1 + 1);
  uVar1 = ((undefined4)data_005D5E78);
  piVar6 = (int *)(param_1 + 2);
  *param_1 = ((undefined4)data_005D5E78);
  *piVar6 = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  *(undefined1 *)(param_1 + 8) = 0;
  *(char *)((int)param_1 + 0x21) = (char)uVar1;
  param_1[5] = 0;
  param_1[4] = 0;
  param_1[3] = 0;
  piVar3 = (int *)sub_main_00184910(0xc);
  iVar2_p = sub_main_00184910(0xb00);
  ((int * *)piVar3)[2] = iVar2_p;
  *piVar3 = *piVar6;
  piVar3[1] = 0x20;
  *piVar6 = (int)piVar3;
  iVar2 = piVar3[2];
  param_1[4] = iVar2;
  param_1[5] = iVar2 + 0xb00;
  puVar4 = (undefined1 *)param_1[4];
  ((undefined1 * *)param_1)[4] = puVar4 + 0x58;
  *(undefined4 *)(puVar4 + 8) = 0;
  *(undefined4 *)(puVar4 + 0xc) = 0;
  *puVar4 = 0;
  ((undefined1 * *)param_1)[6] = puVar4;
  *(undefined4 *)(puVar4 + 4) = 0;
  *(undefined4 *)(param_1[6] + 8) = param_1[6];
  iVar2 = param_1[6];
  *(int *)(iVar2 + 0xc) = iVar2;
  piVar6 = (int *)(param_1 + 9);
  *piVar6 = 0;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  *(undefined1 *)(param_1 + 0xf) = 0;
  *(char *)((int)param_1 + 0x19) = (char)iVar2;
  param_1[0xc] = 0;
  param_1[0xb] = 0;
  param_1[10] = 0;
  piVar3 = (int *)sub_main_00184910(0xc);
  iVar2_p2 = sub_main_00184910(0x700);
  ((int * *)piVar3)[2] = iVar2_p2;
  *piVar3 = *piVar6;
  piVar3[1] = 0x20;
  *piVar6 = (int)piVar3;
  iVar2 = piVar3[2];
  param_1[0xb] = iVar2;
  param_1[0xc] = iVar2 + 0x700;
  puVar4 = (undefined1 *)param_1[0xb];
  ((undefined1 * *)param_1)[0xb] = puVar4 + 0x38;
  *(undefined4 *)(puVar4 + 8) = 0;
  *(undefined4 *)(puVar4 + 0xc) = 0;
  *puVar4 = 0;
  ((undefined1 * *)param_1)[0xd] = puVar4;
  *(undefined4 *)(puVar4 + 4) = 0;
  *(undefined4 *)(param_1[0xd] + 8) = param_1[0xd];
  *(undefined4 *)(param_1[0xd] + 0xc) = param_1[0xd];
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  iVar2 = sub_main_0018B1A0(param_1 + 0x13,1);
  iVar5 = sub_main_0018E400(1);
  iVar2 = sub_main_0018D9E0(iVar2 + 0x34,*(int *)(iVar5 + 0x74) * 3);
  *(undefined4 *)(iVar2 + 0x30) = 0;
  *(undefined4 *)(iVar2 + -0x40) = 0;
  *(undefined4 *)(iVar2 + 0x34) = 0;
  *(undefined4 *)(iVar2 + -0x3c) = 0;
  return;
}

