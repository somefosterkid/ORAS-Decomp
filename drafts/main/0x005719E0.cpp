//@flags: fpregO2
//! 0x005719E0 sub_main_005719E0
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int _Z12sub_00184910j(...);
extern "C" void sub_main_00160F18(int param_1);
extern "C" void sub_main_005719E0(int *param_1,undefined4 *param_2,u8 *param_3)
{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  uint uVar11;
  
  uVar2 = ((undefined4)0xE2400014);
  uVar1 = ((undefined4)0xE2411014);
  iVar5 = ((int)0xA00000D);
  puVar4 = (undefined4 *)param_1[1];
  iVar3 = (int)((ulonglong)((longlong)((int)0xA00000D) * (longlong)(param_1[2] - *param_1)) >> 0x20);
  iVar6 = (int)((ulonglong)((longlong)((int)0xA00000D) * (longlong)((int)puVar4 - *param_1)) >> 0x20);
  uVar7 = (iVar6 >> 3) - (iVar6 >> 0x1f);
  if (uVar7 < (uint)((iVar3 >> 3) - (iVar3 >> 0x1f))) {
    param_1[1] = (int)(puVar4 + 5);
    puVar8 = puVar4;
    if (puVar4 != (undefined4 *)0x0) {
      puVar4[1] = puVar4[-4];
      puVar4[2] = puVar4[-3];
      puVar4[3] = puVar4[-2];
      *(undefined2 *)(puVar4 + 4) = *(undefined2 *)(puVar4 + -1);
      *(undefined2 *)((int)puVar4 + 0x12) = *(undefined2 *)((int)puVar4 + -2);
      *puVar4 = uVar2;
    }
    while (param_2 != puVar8 + -5) {
      puVar4[-4] = puVar8[-9];
      puVar4[-3] = puVar8[-8];
      puVar4[-2] = puVar8[-7];
      *(undefined2 *)(puVar4 + -1) = *(undefined2 *)(puVar8 + -6);
      *(undefined2 *)((int)puVar4 + -2) = *(undefined2 *)((int)puVar8 + -0x16);
      puVar4 = puVar4 + -5;
      puVar8 = puVar8 + -5;
    }
    param_2[1] = *(undefined4 *)(param_3 + 4);
    param_2[2] = *(undefined4 *)(param_3 + 8);
    param_2[3] = *(undefined4 *)(param_3 + 0xc);
    *(undefined2 *)(param_2 + 4) = *(undefined2 *)(param_3 + 0x10);
    *(undefined2 *)((int)param_2 + 0x12) = *(undefined2 *)(param_3 + 0x12);
    return;
  }
  uVar11 = uVar7 + (uVar7 >> 1) + (uVar7 >> 3);
  if (uVar11 < uVar7 + 0x20) {
    uVar11 = uVar7 + 0x20;
  }
  puVar4 = (undefined4 *)(uVar11 * 0x14);
  _Z12sub_00184910j();
  puVar9 = puVar4;
  for (puVar8 = (undefined4 *)*param_1; puVar8 != param_2; puVar8 = puVar8 + 5) {
    if (puVar9 != (undefined4 *)0x0) {
      *puVar9 = uVar1;
      puVar9[1] = puVar8[1];
      puVar9[2] = puVar8[2];
      puVar9[3] = puVar8[3];
      *(undefined2 *)(puVar9 + 4) = *(undefined2 *)(puVar8 + 4);
      *(undefined2 *)((int)puVar9 + 0x12) = *(undefined2 *)((int)puVar8 + 0x12);
      *puVar9 = uVar2;
    }
    puVar9 = puVar9 + 5;
  }
  iVar3 = (int)((ulonglong)((longlong)iVar5 * (longlong)((int)param_2 - *param_1)) >> 0x20);
  puVar8 = puVar4 + ((iVar3 >> 3) - (iVar3 >> 0x1f)) * 5;
  if (puVar8 != (undefined4 *)0x0) {
    *puVar8 = uVar1;
    puVar8[1] = *(undefined4 *)(param_3 + 4);
    puVar8[2] = *(undefined4 *)(param_3 + 8);
    puVar8[3] = *(undefined4 *)(param_3 + 0xc);
    *(undefined2 *)(puVar8 + 4) = *(undefined2 *)(param_3 + 0x10);
    *(undefined2 *)((int)puVar8 + 0x12) = *(undefined2 *)(param_3 + 0x12);
    *puVar8 = uVar2;
  }
  puVar9 = (undefined4 *)param_1[1];
  iVar3 = (int)((ulonglong)((longlong)iVar5 * (longlong)((int)param_2 - *param_1)) >> 0x20);
  puVar8 = puVar4 + ((iVar3 >> 3) - (iVar3 >> 0x1f)) * 5;
  for (; param_2 != puVar9; param_2 = param_2 + 5) {
    puVar10 = puVar8 + 5;
    if (puVar10 != (undefined4 *)0x0) {
      *puVar10 = uVar1;
      puVar8[6] = param_2[1];
      puVar8[7] = param_2[2];
      puVar8[8] = param_2[3];
      *(undefined2 *)(puVar8 + 9) = *(undefined2 *)(param_2 + 4);
      *(undefined2 *)((int)puVar8 + 0x12) = *(undefined2 *)((int)param_2 + 0x12);
      *puVar10 = uVar2;
    }
    puVar8 = puVar10;
  }
  puVar8 = (undefined4 *)*param_1;
  puVar9 = (undefined4 *)param_1[1];
  iVar5 = (int)((ulonglong)((longlong)iVar5 * (longlong)((int)puVar9 - (int)puVar8)) >> 0x20);
  for (; puVar8 != puVar9; puVar8 = puVar8 + 5) {
    (**(code **)*puVar8)(puVar8);
  }
  sub_main_00160F18(*param_1);
  *param_1 = (int)puVar4;
  param_1[1] = (int)(puVar4 + ((iVar5 >> 3) - (iVar5 >> 0x1f)) * 5 + 5);
  param_1[2] = (int)(puVar4 + uVar11 * 5);
  return;
}

