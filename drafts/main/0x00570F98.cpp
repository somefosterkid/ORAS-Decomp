//! 0x00570F98 sub_main_00570F98
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern u8 data_005D96C0[];
extern u8 data_005DA21C[];
extern "C" void sub_main_00160F18(...);
extern "C" int sub_main_00179B5C(...);
extern "C" int sub_main_00179C10(...);
extern "C" int sub_main_0017F424(...);
extern "C" undefined4 * sub_main_00184910(int param_1);
extern "C" int sub_main_0018BEE4(...);
extern "C" int sub_main_00269404(...);
extern "C" int sub_main_002AD430(...);
extern "C" int * sub_main_005729B4(...);
extern "C" int * sub_main_00575280(...);
extern int data_005D8BD0;
extern int data_005D6EF8;
extern undefined4 data_0057134C;
extern undefined4 data_00571350;
extern "C" undefined4 * sub_main_00570F98(int *param_1,undefined4 *param_2,u8 *param_3)
{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  undefined4 *puVar11;
  
  uVar2 = ((undefined4)data_005D96C0);
  uVar6 = ((undefined4)data_005DA21C);
  puVar9 = (undefined4 *)param_1[1];
  uVar1 = (int)puVar9 - *param_1 >> 7;
  if (uVar1 < (uint)(param_1[2] - *param_1 >> 7)) {
    param_1[1] = (int)(puVar9 + 0x20);
    puVar11 = puVar9;
    if (puVar9 != (undefined4 *)0x0) {
      *puVar9 = uVar6;
      puVar9[2] = puVar9[-0x1e];
      puVar9[3] = puVar9[-0x1d];
      puVar9[4] = puVar9[-0x1c];
  iVar3 = sub_main_0018BEE4(param_1 + 6,param_2 + 0x18);
  *(undefined2 *)(iVar3 + 8) = *(undefined2 *)(param_2 + 0x20);
  iVar3 = sub_main_00269404(iVar3 + 0xc,param_2 + 0x24);
      iVar3 = sub_main_00269404(iVar3 + 0x14,puVar9 + -0x14);
      *(undefined2 *)(iVar3 + 0x14) = *(undefined2 *)(puVar9 + -0xf);
      iVar3 = sub_main_00179B5C(iVar3 + 0x18,puVar9 + -0xe);
      iVar3 = sub_main_002AD430(iVar3 + 0x20,puVar9 + -6);
      uVar6 = puVar9[-2];
      uVar7 = puVar9[-1];
      *(undefined4 *)(iVar3 + -0x68) = uVar2;
      *(undefined4 *)(iVar3 + 0x10) = uVar6;
      *(undefined4 *)(iVar3 + 0x14) = uVar7;
    }
    while (param_2 != puVar11 + -0x20) {
      uVar6 = puVar11[-0x3d];
      puVar9[-0x1e] = puVar11[-0x3e];
      puVar9[-0x1d] = uVar6;
      puVar9[-0x1c] = puVar11[-0x3c];
      sub_main_0017F424(puVar9 + -0x1b,puVar11 + -0x3b);
      *(undefined1 *)(puVar9 + -0x18) = *(undefined1 *)(puVar11 + -0x38);
      sub_main_00575280(puVar9 + -0x17,puVar11 + -0x37);
      *(undefined1 *)(puVar9 + -0x13) = *(undefined1 *)(puVar11 + -0x33);
      sub_main_00575280(puVar9 + -0x12,puVar11 + -0x32);
      *(undefined2 *)(puVar9 + -0xf) = *(undefined2 *)(puVar11 + -0x2f);
      sub_main_00179C10(puVar9 + -0xe,puVar11 + -0x2e);
      sub_main_005729B4(puVar9 + -6,puVar11 + -0x26);
      uVar6 = puVar11[-0x21];
      puVar9[-2] = puVar11[-0x22];
      puVar9[-1] = uVar6;
      puVar9 = puVar9 + -0x20;
      puVar11 = puVar11 + -0x20;
    }
    uVar6 = *(undefined4 *)(param_3 + 0xc);
    param_2[2] = *(undefined4 *)(param_3 + 8);
    param_2[3] = uVar6;
    param_2[4] = *(undefined4 *)(param_3 + 0x10);
    sub_main_0017F424(param_2 + 5,param_3 + 0x14);
    *(undefined1 *)(param_2 + 8) = *(undefined1 *)(param_3 + 0x20);
    sub_main_00575280(param_2 + 9,param_3 + 0x24);
    *(undefined1 *)(param_2 + 0xd) = *(undefined1 *)(param_3 + 0x34);
    sub_main_00575280(param_2 + 0xe,param_3 + 0x38);
    *(undefined2 *)(param_2 + 0x11) = *(undefined2 *)(param_3 + 0x44);
    sub_main_00179C10(param_2 + 0x12,param_3 + 0x48);
    sub_main_005729B4(param_2 + 0x1a,param_3 + 0x68);
    uVar6 = *(undefined4 *)(param_3 + 0x7c);
    param_2[0x1e] = *(undefined4 *)(param_3 + 0x78);
    param_2[0x1f] = uVar6;
    return param_2;
  }
  uVar4 = uVar1 + (uVar1 >> 1) + (uVar1 >> 3);
  if (uVar4 < uVar1 + 0x20) {
    uVar4 = uVar1 + 0x20;
  }
  puVar5 = (undefined4 *)sub_main_00184910(uVar4 << 7);
  puVar11 = puVar5;
  for (puVar9 = (undefined4 *)*param_1; puVar9 != param_2; puVar9 = puVar9 + 0x20) {
    if (puVar11 != (undefined4 *)0x0) {
      *puVar11 = uVar6;
      uVar7 = puVar9[3];
      puVar11[2] = puVar9[2];
      puVar11[3] = uVar7;
      puVar11[4] = puVar9[4];
      iVar3 = sub_main_0018BEE4(puVar11 + 5,puVar9 + 5);
      iVar3 = sub_main_00269404(iVar3 + 8,puVar9 + 7);
      iVar3 = sub_main_00269404(iVar3 + 0x14,puVar9 + 0xc);
      *(undefined2 *)(iVar3 + 0x14) = *(undefined2 *)(puVar9 + 0x11);
      iVar3 = sub_main_00179B5C(iVar3 + 0x18,puVar9 + 0x12);
      iVar3 = sub_main_002AD430(iVar3 + 0x20,puVar9 + 0x1a);
      uVar7 = puVar9[0x1e];
      uVar8 = puVar9[0x1f];
      *(undefined4 *)(iVar3 + -0x68) = uVar2;
      *(undefined4 *)(iVar3 + 0x10) = uVar7;
      *(undefined4 *)(iVar3 + 0x14) = uVar8;
    }
    puVar11 = puVar11 + 0x20;
  }
  puVar9 = (undefined4 *)(((int)param_2 - *param_1 & 0xffffff80U) + (int)puVar5);
  if (puVar9 != (undefined4 *)0x0) {
    *puVar9 = uVar6;
    uVar7 = *(undefined4 *)(param_3 + 0xc);
    puVar9[2] = *(undefined4 *)(param_3 + 8);
    puVar9[3] = uVar7;
    puVar9[4] = *(undefined4 *)(param_3 + 0x10);
    iVar3 = sub_main_0018BEE4(puVar9 + 5,param_3 + 0x14);
    iVar3 = sub_main_00269404(iVar3 + 8,param_3 + 0x1c);
    iVar3 = sub_main_00269404(iVar3 + 0x14,param_3 + 0x30);
    *(undefined2 *)(iVar3 + 0x14) = *(undefined2 *)(param_3 + 0x44);
    iVar3 = sub_main_00179B5C(iVar3 + 0x18,param_3 + 0x48);
    iVar3 = sub_main_002AD430(iVar3 + 0x20,param_3 + 0x68);
    uVar7 = *(undefined4 *)(param_3 + 0x78);
    uVar8 = *(undefined4 *)(param_3 + 0x7c);
    *(undefined4 *)(iVar3 + -0x68) = uVar2;
    *(undefined4 *)(iVar3 + 0x10) = uVar7;
    *(undefined4 *)(iVar3 + 0x14) = uVar8;
  }
  puVar11 = (undefined4 *)param_1[1];
  puVar9 = (undefined4 *)(((int)param_2 - *param_1 & 0xffffff80U) + (int)puVar5);
  for (; param_2 != puVar11; param_2 = param_2 + 0x20) {
    puVar10 = puVar9 + 0x20;
    if (puVar10 != (undefined4 *)0x0) {
      *puVar10 = uVar6;
      uVar7 = param_2[3];
      puVar9[0x22] = param_2[2];
      puVar9[0x23] = uVar7;
      puVar9[0x24] = param_2[4];
      iVar3 = sub_main_0018BEE4(puVar9 + 0x25,param_2 + 5);
      iVar3 = sub_main_00269404(iVar3 + 8,param_2 + 7);
      iVar3 = sub_main_00269404(iVar3 + 0x14,param_2 + 0xc);
      *(undefined2 *)(iVar3 + 0x14) = *(undefined2 *)(param_2 + 0x11);
      iVar3 = sub_main_00179B5C(iVar3 + 0x18,param_2 + 0x12);
      iVar3 = sub_main_002AD430(iVar3 + 0x20,param_2 + 0x1a);
      uVar7 = param_2[0x1e];
      uVar8 = param_2[0x1f];
      *(undefined4 *)(iVar3 + -0x68) = uVar2;
      *(undefined4 *)(iVar3 + 0x10) = uVar7;
      *(undefined4 *)(iVar3 + 0x14) = uVar8;
    }
    puVar9 = puVar10;
  }
  puVar9 = (undefined4 *)*param_1;
  puVar11 = (undefined4 *)param_1[1];
  iVar3 = (int)puVar11 - (int)puVar9;
  for (; puVar9 != puVar11; puVar9 = puVar9 + 0x20) {
    (**(code **)*puVar9)(puVar9);
  }
  sub_main_00160F18(*param_1);
  param_1[2] = (int)(puVar5 + uVar4 * 0x20);
  param_1[1] = (int)(puVar5 + (iVar3 >> 7) * 0x20 + 0x20);
  *param_1 = (int)puVar5;
  return puVar5 + uVar4 * 0x20;
}

