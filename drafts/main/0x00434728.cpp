//@flags: fpreg
//! 0x00434728 sub_main_00434728
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 * sub_main_001235A8(...);
extern "C" undefined4 sub_main_0012BA9C(...);
extern "C" undefined4 sub_main_0012BAAC(...);
extern "C" undefined4 sub_main_0012BABC(...);
extern "C" void sub_main_00134924(...);
extern "C" void sub_main_00160F18(...);
extern "C" int * sub_main_0017A868(...);
extern "C" int * sub_main_0018490C(u32 size);
extern "C" undefined1 * sub_main_00184910(u32 size);
extern "C" undefined4 sub_main_003A8024(...);
extern "C" int sub_main_004259DC(...);
extern "C" int sub_main_0044A998(...);
extern "C" undefined4 sub_main_0044AC50(...);
extern undefined4 data_00434944[];
extern "C" void sub_main_00434728(u8 *param_1,undefined4 param_2,undefined4 param_3,u8 *param_4, s16 param_5,undefined1 param_6,uint param_7,undefined1 param_8, undefined1 param_9)
{
  undefined4 uVar1;
  undefined4 *puVar2;
  uint uVar3;
  undefined1 *puVar4;
  undefined1 *puVar5;
  uint uVar6;
  undefined1 *puVar7;
  undefined1 *puVar8;
  int *piVar9;
  int iVar10; undefined4 *iVar10_p;
  int iVar11; u8 *iVar11_p;
  ulonglong uVar12;
  
  uVar12 = (ulonglong)param_7;
  *(undefined4 *)(param_1 + 0x154) = param_2;
  *(undefined4 *)(param_1 + 0x78) = param_3;
  sub_main_00134924(param_1 + 0xbc,*(undefined4 *)(param_1 + 0xc0),param_1 + 0xc0);
  uVar1 = (undefined4)uVar12;
  piVar9 = *(int **)(param_4 + 4);
  iVar10 = 0;
  if (piVar9 != (int *)(param_4 + 4)) {
    do {
      iVar11_p = param_1 + iVar10 * 0x18;
      sub_main_004259DC((u8 *)iVar11_p + 200,piVar9 + -4);
      sub_main_0017A868(param_1 + 0xbc,param_1 + 0xc0,(u8 *)iVar11_p + 0xd8);
      uVar1 = (undefined4)uVar12;
      piVar9 = (int *)*piVar9;
      iVar10 = iVar10 + 1;
    } while (piVar9 != (int *)(param_4 + 4));
  }
  *(undefined2 *)(param_1 + 0xb6) = param_5;
  *(undefined1 *)(param_1 + 0xb8) = param_6;
  *(undefined1 *)(param_1 + 0x8b) = 0;
  *(undefined1 *)(param_1 + 0x8d) = 0;
  *(undefined1 *)(param_1 + 0x89) = 0;
  *(undefined1 *)(param_1 + 0x91) = 0;
  *(undefined4 *)(param_1 + 0x150) = 0;
  *(undefined4 *)(param_1 + 0x94) = uVar1;
  *(undefined1 *)(param_1 + 0x93) = param_8;
  *(undefined1 *)(param_1 + 0xb4) = param_9;
  uVar1 = sub_main_0012BA9C();
  *(undefined4 *)(param_1 + 0x144) = uVar1;
  uVar1 = sub_main_0012BABC();
  *(undefined4 *)(param_1 + 0x140) = uVar1;
  uVar1 = sub_main_003A8024();
  *(undefined4 *)(param_1 + 0x148) = uVar1;
  iVar10_p = sub_main_001235A8(0x30,param_2);
  uVar1 = 0;
  if (iVar10_p != 0) {
    uVar1 = sub_main_0044AC50();
  }
  *(undefined4 *)(param_1 + 0x1b8) = uVar1;
  puVar2 = (undefined4 *)sub_main_001235A8(0x28,param_2);
  if (puVar2 != (undefined4 *)0x0) {
    *(undefined4 * *)puVar2 = data_00434944;
    ((u8 * *)puVar2)[1] = param_1;
    puVar2[2] = 0;
  }
  *(undefined4 **)(param_1 + 0x1bc) = puVar2;
  sub_main_0044A998(*(undefined4 *)(param_1 + 0x1b8),puVar2);
  uVar1 = sub_main_0012BAAC();
  *(undefined4 *)(param_1 + 0x14c) = uVar1;
  *(u8 * *)(*(int *)(param_1 + 0x144) + 0x1b8) = param_1 + 4;
  *(u8 * *)(*(int *)(param_1 + 0x148) + 0x14) = param_1 + 8;
  piVar9 = (int *)sub_main_0018490C(0xc);
  if (piVar9 != (int *)0x0) {
    *piVar9 = 0;
    piVar9[1] = 0;
    piVar9[2] = 0;
  }
  *(int **)(param_1 + 0x1c0) = piVar9;
  if ((uint)(piVar9[2] - *piVar9) < 0x1a) {
    uVar6 = piVar9[1] - *piVar9;
    uVar3 = uVar6 + (uVar6 >> 1) + (uVar6 >> 3);
    if (uVar3 < uVar6 + 0x20) {
      uVar3 = uVar6 + 0x20;
    }
    if (uVar3 < 0x1b) {
      uVar3 = 0x1a;
    }
    puVar4 = (undefined1 *)sub_main_00184910(0);
    puVar8 = (undefined1 *)piVar9[1];
    puVar5 = puVar4;
    for (puVar7 = (undefined1 *)*piVar9; puVar7 != puVar8; puVar7 = puVar7 + 1) {
      if (puVar5 != (undefined1 *)0x0) {
        *puVar5 = *puVar7;
      }
      puVar5 = puVar5 + 1;
    }
    sub_main_00160F18(*piVar9);
    iVar10 = *piVar9;
    *piVar9 = (int)puVar4;
    piVar9[1] = (int)(puVar4 + (piVar9[1] - iVar10));
    piVar9[2] = (int)(puVar4 + uVar3);
  }
  return;
}

