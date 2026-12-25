//@flags: fpregO2
//! 0x00570AC4 sub_main_00570AC4
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern u8 data_005D9134[];
extern u8 data_005D9F68[];
extern "C" void sub_main_00160F18(int param_1);
extern "C" undefined4 * sub_main_00184910(int param_1);
extern "C" void sub_main_00570AC4(int *param_1,undefined4 *param_2,u8 *param_3)
{
  int *param_1_c = param_1;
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
  
  uVar1 = ((undefined4)data_005D9134);
  uVar11 = ((undefined4)data_005D9F68);
  iVar5 = ((int)0x2AAAAAAB);
  iVar2 = (int)((ulonglong)((longlong)((int)0x2AAAAAAB) * (longlong)(param_1_c[2] - *param_1_c)) >> 0x20);
  puVar3 = (undefined4 *)param_1_c[1];
  iVar6 = (int)((ulonglong)((longlong)((int)0x2AAAAAAB) * (longlong)((int)puVar3 - *param_1_c)) >> 0x20);
  uVar7 = (iVar6 >> 2) - (iVar6 >> 0x1f);
  if (uVar7 < (uint)((iVar2 >> 2) - (iVar2 >> 0x1f))) {
    param_1_c[1] = (int)(puVar3 + 6);
    puVar8 = puVar3;
    if (puVar3 != (undefined4 *)0x0) {
      puVar3[1] = puVar3[-5];
      *(undefined2 *)(puVar3 + 2) = *(undefined2 *)(puVar3 + -4);
      puVar3[4] = puVar3[-2];
      puVar3[5] = puVar3[-1];
      *puVar3 = uVar1;
    }
    while (param_2 != puVar8 + -6) {
      puVar3[-5] = puVar8[-0xb];
      *(undefined2 *)(puVar3 + -4) = *(undefined2 *)(puVar8 + -10);
      uVar11 = puVar8[-7];
      puVar3[-2] = puVar8[-8];
      puVar3[-1] = uVar11;
      puVar3 = puVar3 + -6;
      puVar8 = puVar8 + -6;
    }
    param_2[1] = *(undefined4 *)(param_3 + 4);
    *(undefined2 *)(param_2 + 2) = *(undefined2 *)(param_3 + 8);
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
  puVar8 = puVar4;
  for (puVar3 = (undefined4 *)*param_1_c; puVar3 != param_2; puVar3 = puVar3 + 6) {
    if (puVar8 != (undefined4 *)0x0) {
      *puVar8 = uVar11;
      puVar8[1] = puVar3[1];
      *(undefined2 *)(puVar8 + 2) = *(undefined2 *)(puVar3 + 2);
      uVar13 = puVar3[5];
      puVar8[4] = puVar3[4];
      puVar8[5] = uVar13;
      *puVar8 = uVar1;
    }
    puVar8 = puVar8 + 6;
  }
  iVar2 = (int)((ulonglong)((longlong)iVar5 * (longlong)((int)param_2 - *param_1_c)) >> 0x20);
  puVar3 = puVar4 + ((iVar2 >> 2) - (iVar2 >> 0x1f)) * 6;
  if (puVar3 != (undefined4 *)0x0) {
    *puVar3 = uVar11;
    puVar3[1] = *(undefined4 *)(param_3 + 4);
    *(undefined2 *)(puVar3 + 2) = *(undefined2 *)(param_3 + 8);
    uVar13 = *(undefined4 *)(param_3 + 0x10);
    uVar9 = *(undefined4 *)(param_3 + 0x14);
    *puVar3 = uVar1;
    puVar3[4] = uVar13;
    puVar3[5] = uVar9;
  }
  puVar8 = (undefined4 *)param_1_c[1];
  iVar2 = (int)((ulonglong)((longlong)iVar5 * (longlong)((int)param_2 - *param_1_c)) >> 0x20);
  puVar3 = puVar4 + ((iVar2 >> 2) - (iVar2 >> 0x1f)) * 6;
  for (; param_2 != puVar8; param_2 = param_2 + 6) {
    puVar10 = puVar3 + 6;
    if (puVar10 != (undefined4 *)0x0) {
      *puVar10 = uVar11;
      puVar3[7] = param_2[1];
      *(undefined2 *)(puVar3 + 8) = *(undefined2 *)(param_2 + 2);
      uVar13 = param_2[5];
      puVar3[10] = param_2[4];
      puVar3[0xb] = uVar13;
      *puVar10 = uVar1;
    }
    puVar3 = puVar10;
  }
  puVar3 = (undefined4 *)*param_1_c;
  puVar8 = (undefined4 *)param_1_c[1];
  iVar5 = (int)((ulonglong)((longlong)iVar5 * (longlong)((int)puVar8 - (int)puVar3)) >> 0x20);
  for (; puVar3 != puVar8; puVar3 = puVar3 + 6) {
    (**(code **)*puVar3)(puVar3);
  }
  sub_main_00160F18(*param_1_c);
  *param_1_c = (int)puVar4;
  param_1_c[1] = (int)(puVar4 + ((iVar5 >> 2) - (iVar5 >> 0x1f)) * 6 + 6);
  param_1_c[2] = (int)(puVar4 + uVar12 * 6);
  return;
}

