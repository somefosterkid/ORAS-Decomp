//@flags: O2
//! 0x00571354 sub_main_00571354
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_00160F18(int);
extern "C" undefined4 * sub_main_00184910(int param_1);
extern u8 data_005D7668[];
extern u8 data_005D9400[];
extern u8 data_005D9B54[];
extern u8 data_005DA320[];
extern int data_00571650;
extern "C" void sub_main_00571354(int *param_1,undefined4 *param_2,u8 *param_3)
{
  int *param_1_c = param_1;
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 *puVar5;
  uint uVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  undefined4 uVar12;
  undefined4 *puVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  
  uVar3 = ((undefined4)data_005D9B54);
  uVar2 = ((undefined4)data_005D7668);
  uVar1 = ((undefined4)data_005D9400);
  uVar14 = ((undefined4)data_005DA320);
  iVar4 = (int)((ulonglong)((longlong)data_00571650 * (longlong)(param_1_c[2] - *param_1_c)) >> 0x20);
  puVar5 = (undefined4 *)param_1_c[1];
  iVar9 = (int)((ulonglong)((longlong)data_00571650 * (longlong)((int)puVar5 - *param_1_c)) >> 0x20);
  uVar10 = (iVar9 >> 4) - (iVar9 >> 0x1f);
  if (uVar10 < (uint)((iVar4 >> 4) - (iVar4 >> 0x1f))) {
    param_1_c[1] = (int)(puVar5 + 10);
    puVar13 = puVar5;
    if (puVar5 != (undefined4 *)0x0) {
      *(undefined1 *)(puVar5 + 1) = *(undefined1 *)(puVar5 + -9);
      puVar5[4] = puVar5[-6];
      puVar5[5] = puVar5[-5];
      puVar5[6] = puVar5[-4];
      puVar5[2] = uVar2;
      puVar5[8] = puVar5[-2];
      puVar5[9] = puVar5[-1];
      *puVar5 = uVar3;
    }
    while (param_2 != puVar13 + -10) {
      *(undefined1 *)(puVar5 + -9) = *(undefined1 *)(puVar13 + -0x13);
      uVar14 = puVar13[-0xf];
      puVar5[-6] = puVar13[-0x10];
      puVar5[-5] = uVar14;
      puVar5[-4] = puVar13[-0xe];
      uVar14 = puVar13[-0xb];
      puVar5[-2] = puVar13[-0xc];
      puVar5[-1] = uVar14;
      puVar5 = puVar5 + -10;
      puVar13 = puVar13 + -10;
    }
    *(undefined1 *)(param_2 + 1) = *(undefined1 *)(param_3 + 4);
    uVar14 = *(undefined4 *)(param_3 + 0x14);
    param_2[4] = *(undefined4 *)(param_3 + 0x10);
    param_2[5] = uVar14;
    param_2[6] = *(undefined4 *)(param_3 + 0x18);
    uVar14 = *(undefined4 *)(param_3 + 0x24);
    param_2[8] = *(undefined4 *)(param_3 + 0x20);
    param_2[9] = uVar14;
    return;
  }
  uVar11 = uVar10 + (uVar10 >> 1) + (uVar10 >> 3);
  uVar6 = uVar10 + 0x20;
  if (uVar10 + 0x20 <= uVar11) {
    uVar6 = uVar11;
  }
  puVar7 = (undefined4 *)sub_main_00184910(uVar6 * 0x28);
  puVar13 = puVar7;
  iVar4 = data_00571650;
  for (puVar5 = (undefined4 *)*param_1_c; data_00571650 = iVar4, puVar5 != param_2;
      puVar5 = puVar5 + 10) {
    if (puVar13 != (undefined4 *)0x0) {
      *puVar13 = uVar14;
      *(undefined1 *)(puVar13 + 1) = *(undefined1 *)(puVar5 + 1);
      puVar13[2] = uVar1;
      uVar15 = puVar5[5];
      puVar13[4] = puVar5[4];
      puVar13[5] = uVar15;
      puVar13[6] = puVar5[6];
      uVar15 = puVar5[9];
      puVar13[8] = puVar5[8];
      puVar13[9] = uVar15;
      puVar13[2] = uVar2;
      *puVar13 = uVar3;
    }
    puVar13 = puVar13 + 10;
    iVar4 = data_00571650;
  }
  iVar9 = (int)((ulonglong)((longlong)iVar4 * (longlong)((int)param_2 - *param_1_c)) >> 0x20);
  puVar5 = puVar7 + ((iVar9 >> 4) - (iVar9 >> 0x1f)) * 10;
  if (puVar5 != (undefined4 *)0x0) {
    *puVar5 = uVar14;
    *(undefined1 *)(puVar5 + 1) = *(undefined1 *)(param_3 + 4);
    puVar5[2] = uVar1;
    uVar15 = *(undefined4 *)(param_3 + 0x14);
    puVar5[4] = *(undefined4 *)(param_3 + 0x10);
    puVar5[5] = uVar15;
    puVar5[6] = *(undefined4 *)(param_3 + 0x18);
    uVar15 = *(undefined4 *)(param_3 + 0x20);
    uVar12 = *(undefined4 *)(param_3 + 0x24);
    puVar5[2] = uVar2;
    puVar5[8] = uVar15;
    puVar5[9] = uVar12;
    *puVar5 = uVar3;
  }
  puVar13 = (undefined4 *)param_1_c[1];
  iVar9 = (int)((ulonglong)((longlong)iVar4 * (longlong)((int)param_2 - *param_1_c)) >> 0x20);
  puVar5 = puVar7 + ((iVar9 >> 4) - (iVar9 >> 0x1f)) * 10;
  for (; param_2 != puVar13; param_2 = param_2 + 10) {
    puVar8 = puVar5 + 10;
    if (puVar8 != (undefined4 *)0x0) {
      *puVar8 = uVar14;
      *(undefined1 *)(puVar5 + 0xb) = *(undefined1 *)(param_2 + 1);
      puVar5[0xc] = uVar1;
      uVar15 = param_2[5];
      puVar5[0xe] = param_2[4];
      puVar5[0xf] = uVar15;
      puVar5[0x10] = param_2[6];
      uVar15 = param_2[9];
      puVar5[0x12] = param_2[8];
      puVar5[0x13] = uVar15;
      puVar5[0xc] = uVar2;
      *puVar8 = uVar3;
    }
    puVar5 = puVar8;
  }
  puVar5 = (undefined4 *)*param_1_c;
  puVar13 = (undefined4 *)param_1_c[1];
  iVar4 = (int)((ulonglong)((longlong)iVar4 * (longlong)((int)puVar13 - (int)puVar5)) >> 0x20);
  for (; puVar5 != puVar13; puVar5 = puVar5 + 10) {
    (**(code **)*puVar5)(puVar5);
  }
  sub_main_00160F18(*param_1_c);
  *param_1_c = (int)puVar7;
  param_1_c[1] = (int)(puVar7 + ((iVar4 >> 4) - (iVar4 >> 0x1f)) * 10 + 10);
  param_1_c[2] = (int)(puVar7 + uVar6 * 10);
  return;
}

