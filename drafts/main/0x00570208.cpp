//@flags: O2
//! 0x00570208 sub_main_00570208
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_00160F18(int param_1);
extern "C" undefined4 * sub_main_00184910(int param_1);
extern int data_00570244;
extern undefined4 data_005D82CC;
extern undefined4 data_005D9A2C;
extern undefined4 data_00570248;
extern undefined4 data_0057024C;
extern "C" void sub_main_00570208(int *param_1,undefined4 *param_2,u8 *param_3)
{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  undefined4 *puVar8;
  undefined4 uVar9;
  undefined4 *puVar10;
  undefined4 uVar11;
  uint uVar12;
  undefined4 uVar13;
  
  uVar1 = data_005D9A2C;
  uVar11 = data_005D82CC;
  iVar5 = data_00570244;
  iVar2 = (int)((ulonglong)((longlong)data_00570244 * (longlong)(param_1[2] - *param_1)) >> 0x20);
  puVar3 = (undefined4 *)param_1[1];
  iVar6 = (((int)puVar3 - *param_1)) / 24;
  uVar7 = iVar6;
  if (uVar7 < (uint)iVar2) {
    param_1[1] = (int)(puVar3 + 6);
    puVar10 = puVar3;
    if (puVar3 != (undefined4 *)0x0) {
      puVar3[2] = puVar3[-4];
      puVar3[3] = puVar3[-3];
      puVar3[4] = puVar3[-2];
      puVar3[5] = puVar3[-1];
      *puVar3 = uVar1;
    }
    while (param_2 != puVar10 + -6) {
      uVar11 = puVar10[-9];
      puVar3[-4] = puVar10[-10];
      puVar3[-3] = uVar11;
      uVar11 = puVar10[-7];
      puVar3[-2] = puVar10[-8];
      puVar3[-1] = uVar11;
      puVar3 = puVar3 + -6;
      puVar10 = puVar10 + -6;
    }
    uVar11 = *(undefined4 *)(param_3 + 0xc);
    param_2[2] = *(undefined4 *)(param_3 + 8);
    param_2[3] = uVar11;
    uVar11 = *(undefined4 *)(param_3 + 0x14);
    param_2[4] = *(undefined4 *)(param_3 + 0x10);
    param_2[5] = uVar11;
    return;
  }
  uVar12 = uVar7 + (uVar7 >> 1) + (uVar7 >> 3);
  if (uVar12 < uVar7 + 0x20) {
    uVar12 = uVar7 + 0x20;
  }
  puVar4 = (undefined4 *)sub_main_00184910(uVar12 * 0x18);
  puVar10 = puVar4;
  for (puVar3 = (undefined4 *)*param_1; puVar3 != param_2; puVar3 = puVar3 + 6) {
    if (puVar10 != (undefined4 *)0x0) {
      *puVar10 = uVar11;
      uVar13 = puVar3[3];
      puVar10[2] = puVar3[2];
      puVar10[3] = uVar13;
      uVar13 = puVar3[5];
      puVar10[4] = puVar3[4];
      puVar10[5] = uVar13;
      *puVar10 = uVar1;
    }
    puVar10 = puVar10 + 6;
  }
  iVar2 = (int)((ulonglong)((longlong)iVar5 * (longlong)((int)param_2 - *param_1)) >> 0x20);
  puVar3 = puVar4 + ((iVar2 >> 2) - (iVar2 >> 0x1f)) * 6;
  if (puVar3 != (undefined4 *)0x0) {
    *puVar3 = uVar11;
    uVar13 = *(undefined4 *)(param_3 + 0xc);
    puVar3[2] = *(undefined4 *)(param_3 + 8);
    puVar3[3] = uVar13;
    uVar13 = *(undefined4 *)(param_3 + 0x10);
    uVar9 = *(undefined4 *)(param_3 + 0x14);
    *puVar3 = uVar1;
    puVar3[4] = uVar13;
    puVar3[5] = uVar9;
  }
  iVar2 = (int)((ulonglong)((longlong)iVar5 * (longlong)((int)param_2 - *param_1)) >> 0x20);
  puVar10 = (undefined4 *)param_1[1];
  puVar3 = puVar4 + ((iVar2 >> 2) - (iVar2 >> 0x1f)) * 6;
  for (; param_2 != puVar10; param_2 = param_2 + 6) {
    puVar8 = puVar3 + 6;
    if (puVar8 != (undefined4 *)0x0) {
      *puVar8 = uVar11;
      uVar13 = param_2[3];
      puVar3[8] = param_2[2];
      puVar3[9] = uVar13;
      uVar13 = param_2[5];
      puVar3[10] = param_2[4];
      puVar3[0xb] = uVar13;
      *puVar8 = uVar1;
    }
    puVar3 = puVar8;
  }
  puVar3 = (undefined4 *)*param_1;
  puVar10 = (undefined4 *)param_1[1];
  iVar5 = (int)((ulonglong)((longlong)iVar5 * (longlong)((int)puVar10 - (int)puVar3)) >> 0x20);
  for (; puVar3 != puVar10; puVar3 = puVar3 + 6) {
    (**(code **)*puVar3)(puVar3);
  }
  sub_main_00160F18(*param_1);
  *param_1 = (int)puVar4;
  param_1[1] = (int)(puVar4 + ((iVar5 >> 2) - (iVar5 >> 0x1f)) * 6 + 6);
  param_1[2] = (int)(puVar4 + uVar12 * 6);
  return;
}

