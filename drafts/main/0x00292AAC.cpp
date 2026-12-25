//! 0x00292AAC sub_main_00292AAC
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int * sub_main_00132F60(...);
extern "C" void sub_main_00170414(...);
extern "C" ulonglong sub_main_0024DA38(void);
extern "C" undefined8 sub_main_002B00D4(int *);
extern "C" void sub_main_0030182C(void *);
extern int data_00292D30;
extern int data_00292D34;
extern int data_005D9A1C;
extern int data_00292D3C;
extern "C" int sub_main_00292AAC(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)
{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint xo_r1;
  uint uVar5;
  ulonglong xo_r1_00_64;
  int iVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  undefined8 uVar10;
  undefined4 uStack_28;
  
  iVar8 = data_00292D34;
  uStack_28 = param_4;
  *param_1 = data_00292D30;
  if ((char)param_1[1] == '\0') {
    *(undefined1 *)(param_1 + 1) = 1;
    iVar1 = (int)((ulonglong)((longlong)iVar8 * (longlong)(param_1[0x11] - param_1[0x10])) >> 0x20);
    iVar4 = iVar1 >> 1;
    iVar1 = iVar4 - (iVar1 >> 0x1f);
    if (0 < iVar1) {
      iVar4 = param_1[0x10];
    }
    iVar2 = 0;
    if (0 < iVar1) {
      do {
        iVar6 = iVar2 * 2;
        iVar9 = iVar2 * 0xc;
        iVar2 = iVar2 + 1;
        *(undefined2 *)((int)&uStack_28 + iVar6) = *(undefined2 *)(iVar4 + iVar9);
      } while (iVar2 < iVar1);
    }
    iVar4 = 0;
    if (0 < iVar1) {
      do {
        (**(code **)(*param_1 + 0x14))(param_1,*(undefined2 *)((int)&uStack_28 + iVar4 * 2));
        iVar4 = iVar4 + 1;
      } while (iVar4 < iVar1);
    }
    sub_main_00170414(param_1[0x2b]);
    if ((char)param_1[0x39] != '\0') {
      sub_main_00132F60(param_1[0x2b]);
    }
    uVar5 = 0;
    if (*(char *)(param_1[0x46] + 0x1c) != '\0') {
      sub_main_0024DA38();
      uVar5 = xo_r1;
    }
    iVar4 = 0;
    do {
      iVar1 = param_1[iVar4 + 0x28];
      if (iVar1 != 0) {
        uVar5 = (uint)*(byte *)(iVar1 + 0x1c);
      }
      if (iVar1 != 0 && uVar5 != 0) {
        xo_r1_00_64 = sub_main_0024DA38();
        uVar5 = (u32)(xo_r1_00_64 >> 32);
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 < 2);
  }
  iVar4 = 0;
  do {
    if ((int *)param_1[iVar4 + 0x28] != (int *)0x0) {
      (**(code **)(*(int *)param_1[iVar4 + 0x28] + 4))((int *)param_1[iVar4 + 0x28]);
    }
    if ((int *)param_1[iVar4 + 0x13] != (int *)0x0) {
      (**(code **)(*(int *)param_1[iVar4 + 0x13] + 4))((int *)param_1[iVar4 + 0x13]);
    }
    iVar4 = iVar4 + 1;
  } while (iVar4 < 2);
  if ((int *)param_1[0x46] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x46] + 4))((int *)param_1[0x46]);
  }
  iVar1 = data_00292D3C;
  iVar4 = data_005D9A1C;
  param_1[0x3b] = data_00292D3C;
  param_1[0x3a] = iVar4;
  uVar10 = sub_main_002B00D4(param_1 + 0x2a);
  uVar5 = (uint)((ulonglong)uVar10 >> 0x20);
  iVar2 = (int)uVar10;
  *(int *)(iVar2 + -0x34) = iVar1;
  *(int *)(iVar2 + -0x38) = iVar4;
  uVar3 = *(uint *)(iVar2 + -0x44);
  uVar7 = *(uint *)(iVar2 + -0x40);
  if (uVar3 < uVar7) {
    uVar5 = uVar7 - uVar3;
  }
  if (uVar3 < uVar7) {
    uVar5 = uVar5 << 0x1c;
  }
  if (uVar3 < uVar7) {
    uVar5 = uVar5 >> 0x1f;
  }
  else {
    uVar5 = 0;
  }
  iVar6 = uVar5 + 1;
  if (iVar6 < ((int)(uVar7 - uVar3) >> 3) + 1) {
    do {
      iVar6 = iVar6 + 2;
    } while (iVar6 < ((int)(uVar7 - uVar3) >> 3) + 1);
  }
  if (uVar3 != 0) {
    if (*(code **)(uVar3 - 8) == (code *)0x0) {
      sub_main_0030182C(0);
    }
    else {
      (**(code **)(uVar3 - 8))();
    }
  }
  uVar5 = *(uint *)(iVar2 + -0x68);
  uVar3 = *(uint *)(iVar2 + -100);
  if (uVar5 < uVar3) {
    iVar6 = (int)((ulonglong)((longlong)iVar8 * (longlong)(int)(uVar3 - uVar5)) >> 0x20);
    uVar7 = (iVar6 >> 1) - (iVar6 >> 0x1f) & 1;
  }
  else {
    uVar7 = 0;
  }
  iVar6 = uVar7 + 1;
  iVar9 = (int)((ulonglong)((longlong)iVar8 * (longlong)(int)(uVar3 - uVar5)) >> 0x20);
  if (iVar6 < ((iVar9 >> 1) - (iVar9 >> 0x1f)) + 1) {
    iVar8 = (int)((ulonglong)((longlong)iVar8 * (longlong)(int)(uVar3 - uVar5)) >> 0x20);
    do {
      iVar6 = iVar6 + 2;
    } while (iVar6 < ((iVar8 >> 1) - (iVar8 >> 0x1f)) + 1);
  }
  if (uVar5 != 0) {
    if (*(code **)(uVar5 - 8) == (code *)0x0) {
      sub_main_0030182C(0);
    }
    else {
      (**(code **)(uVar5 - 8))();
    }
  }
  *(int *)(iVar2 + -0x9c) = iVar1;
  *(int *)(iVar2 + -0xa0) = iVar4;
  return iVar2 + -0xa8;
}

