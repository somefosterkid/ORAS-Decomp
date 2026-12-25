//@flags: fpregO2
//! 0x00571EEC sub_main_00571EEC
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_00160F18(...);
extern "C" undefined4 * sub_main_00184910(int param_1);
extern int data_005722D8;
extern undefined4 data_005722DC;
extern undefined4 data_005722E0;
extern undefined4 data_005722E4;
extern undefined4 data_005722E8;
extern "C" void sub_main_00571EEC(int *param_1,undefined4 *param_2,u8 *param_3)
{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  int iVar9;
  undefined4 *puVar10;
  uint uVar11;
  undefined4 *puVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  
  uVar3 = data_005722E8;
  uVar2 = data_005722E4;
  uVar1 = data_005722E0;
  uVar13 = data_005722DC;
  iVar9 = (int)((ulonglong)((longlong)data_005722D8 * (longlong)(param_1[2] - *param_1)) >> 0x20);
  puVar10 = (undefined4 *)param_1[1];
  iVar4 = (int)((ulonglong)((longlong)data_005722D8 * (longlong)((int)puVar10 - *param_1)) >> 0x20);
  uVar5 = (iVar4 >> 4) - (iVar4 >> 0x1f);
  if (uVar5 < (uint)((iVar9 >> 4) - (iVar9 >> 0x1f))) {
    param_1[1] = (int)(puVar10 + 10);
    puVar12 = puVar10;
    if (puVar10 != (undefined4 *)0x0) {
      *(undefined1 *)(puVar10 + 1) = *(undefined1 *)(puVar10 + -9);
      *(undefined1 *)(puVar10 + 3) = *(undefined1 *)(puVar10 + -7);
      *(undefined1 *)((int)puVar10 + 0xd) = *(undefined1 *)((int)puVar10 + -0x1b);
      *(undefined1 *)((int)puVar10 + 0xe) = *(undefined1 *)((int)puVar10 + -0x1a);
      puVar10[4] = puVar10[-6];
      puVar10[5] = puVar10[-5];
      puVar10[6] = puVar10[-4];
      puVar10[7] = puVar10[-3];
      *(undefined1 *)(puVar10 + 8) = *(undefined1 *)(puVar10 + -2);
      *(undefined2 *)((int)puVar10 + 0x22) = *(undefined2 *)((int)puVar10 + -6);
      puVar10[2] = uVar2;
      *puVar10 = uVar3;
    }
    while (param_2 != puVar12 + -10) {
      *(undefined1 *)(puVar10 + -9) = *(undefined1 *)(puVar12 + -0x13);
      *(undefined1 *)(puVar10 + -7) = *(undefined1 *)(puVar12 + -0x11);
      *(undefined1 *)((int)puVar10 + -0x1b) = *(undefined1 *)((int)puVar12 + -0x43);
      *(undefined1 *)((int)puVar10 + -0x1a) = *(undefined1 *)((int)puVar12 + -0x42);
      uVar13 = puVar12[-0xf];
      puVar10[-6] = puVar12[-0x10];
      puVar10[-5] = uVar13;
      puVar10[-4] = puVar12[-0xe];
      puVar10[-3] = puVar12[-0xd];
      *(undefined1 *)(puVar10 + -2) = *(undefined1 *)(puVar12 + -0xc);
      *(undefined2 *)((int)puVar10 + -6) = *(undefined2 *)((int)puVar12 + -0x2e);
      puVar10 = puVar10 + -10;
      puVar12 = puVar12 + -10;
    }
    *(undefined1 *)(param_2 + 1) = *(undefined1 *)(param_3 + 4);
    *(undefined1 *)(param_2 + 3) = *(undefined1 *)(param_3 + 0xc);
    *(undefined1 *)((int)param_2 + 0xd) = *(undefined1 *)(param_3 + 0xd);
    *(undefined1 *)((int)param_2 + 0xe) = *(undefined1 *)(param_3 + 0xe);
    uVar13 = *(undefined4 *)(param_3 + 0x14);
    param_2[4] = *(undefined4 *)(param_3 + 0x10);
    param_2[5] = uVar13;
    param_2[6] = *(undefined4 *)(param_3 + 0x18);
    param_2[7] = *(undefined4 *)(param_3 + 0x1c);
    *(undefined1 *)(param_2 + 8) = *(undefined1 *)(param_3 + 0x20);
    *(undefined2 *)((int)param_2 + 0x22) = *(undefined2 *)(param_3 + 0x22);
    return;
  }
  uVar11 = uVar5 + (uVar5 >> 1) + (uVar5 >> 3);
  uVar6 = uVar5 + 0x20;
  if (uVar5 + 0x20 <= uVar11) {
    uVar6 = uVar11;
  }
  puVar7 = (undefined4 *)sub_main_00184910(uVar6 * 0x28);
  puVar12 = puVar7;
  iVar4 = data_005722D8;
  for (puVar10 = (undefined4 *)*param_1; data_005722D8 = iVar4, puVar10 != param_2;
      puVar10 = puVar10 + 10) {
    if (puVar12 != (undefined4 *)0x0) {
      *puVar12 = uVar13;
      *(undefined1 *)(puVar12 + 1) = *(undefined1 *)(puVar10 + 1);
      puVar12[2] = uVar1;
      *(undefined1 *)(puVar12 + 3) = *(undefined1 *)(puVar10 + 3);
      *(undefined1 *)((int)puVar12 + 0xd) = *(undefined1 *)((int)puVar10 + 0xd);
      *(undefined1 *)((int)puVar12 + 0xe) = *(undefined1 *)((int)puVar10 + 0xe);
      uVar14 = puVar10[5];
      puVar12[4] = puVar10[4];
      puVar12[5] = uVar14;
      puVar12[6] = puVar10[6];
      puVar12[7] = puVar10[7];
      *(undefined1 *)(puVar12 + 8) = *(undefined1 *)(puVar10 + 8);
      *(undefined2 *)((int)puVar12 + 0x22) = *(undefined2 *)((int)puVar10 + 0x22);
      puVar12[2] = uVar2;
      *puVar12 = uVar3;
    }
    puVar12 = puVar12 + 10;
    iVar4 = data_005722D8;
  }
  iVar9 = (int)((ulonglong)((longlong)iVar4 * (longlong)((int)param_2 - *param_1)) >> 0x20);
  puVar10 = puVar7 + ((iVar9 >> 4) - (iVar9 >> 0x1f)) * 10;
  if (puVar10 != (undefined4 *)0x0) {
    *puVar10 = uVar13;
    *(undefined1 *)(puVar10 + 1) = *(undefined1 *)(param_3 + 4);
    puVar10[2] = uVar1;
    *(undefined1 *)(puVar10 + 3) = *(undefined1 *)(param_3 + 0xc);
    *(undefined1 *)((int)puVar10 + 0xd) = *(undefined1 *)(param_3 + 0xd);
    *(undefined1 *)((int)puVar10 + 0xe) = *(undefined1 *)(param_3 + 0xe);
    uVar14 = *(undefined4 *)(param_3 + 0x14);
    puVar10[4] = *(undefined4 *)(param_3 + 0x10);
    puVar10[5] = uVar14;
    puVar10[6] = *(undefined4 *)(param_3 + 0x18);
    puVar10[7] = *(undefined4 *)(param_3 + 0x1c);
    *(undefined1 *)(puVar10 + 8) = *(undefined1 *)(param_3 + 0x20);
    *(undefined2 *)((int)puVar10 + 0x22) = *(undefined2 *)(param_3 + 0x22);
    puVar10[2] = uVar2;
    *puVar10 = uVar3;
  }
  puVar12 = (undefined4 *)param_1[1];
  iVar9 = (int)((ulonglong)((longlong)iVar4 * (longlong)((int)param_2 - *param_1)) >> 0x20);
  puVar10 = puVar7 + ((iVar9 >> 4) - (iVar9 >> 0x1f)) * 10;
  for (; param_2 != puVar12; param_2 = param_2 + 10) {
    puVar8 = puVar10 + 10;
    if (puVar8 != (undefined4 *)0x0) {
      *puVar8 = uVar13;
      *(undefined1 *)(puVar10 + 0xb) = *(undefined1 *)(param_2 + 1);
      puVar10[0xc] = uVar1;
      *(undefined1 *)(puVar10 + 0xd) = *(undefined1 *)(param_2 + 3);
      *(undefined1 *)((int)puVar10 + 0x35) = *(undefined1 *)((int)param_2 + 0xd);
      *(undefined1 *)((int)puVar10 + 0x36) = *(undefined1 *)((int)param_2 + 0xe);
      uVar14 = param_2[5];
      puVar10[0xe] = param_2[4];
      puVar10[0xf] = uVar14;
      puVar10[0x10] = param_2[6];
      puVar10[0x11] = param_2[7];
      *(undefined1 *)(puVar10 + 0x12) = *(undefined1 *)(param_2 + 8);
      *(undefined2 *)((int)puVar10 + 0x4a) = *(undefined2 *)((int)param_2 + 0x22);
      puVar10[0xc] = uVar2;
      *puVar8 = uVar3;
    }
    puVar10 = puVar8;
  }
  puVar10 = (undefined4 *)*param_1;
  puVar12 = (undefined4 *)param_1[1];
  iVar4 = (int)((ulonglong)((longlong)iVar4 * (longlong)((int)puVar12 - (int)puVar10)) >> 0x20);
  for (; puVar10 != puVar12; puVar10 = puVar10 + 10) {
    (**(code **)*puVar10)(puVar10);
  }
  sub_main_00160F18(*param_1);
  *param_1 = (int)puVar7;
  param_1[1] = (int)(puVar7 + ((iVar4 >> 4) - (iVar4 >> 0x1f)) * 10 + 10);
  param_1[2] = (int)(puVar7 + uVar6 * 10);
  return;
}

