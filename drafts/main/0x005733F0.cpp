//@flags: fpregO2
//! 0x005733F0 sub_main_005733F0
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int _Z12sub_00184910j(...);
extern "C" void sub_main_0030182C(undefined4 *);
extern "C" void sub_main_005733F0(s32 unused2, s32 unused1, s32 unused, uint *param_1, undefined4 *param_2, undefined4 *param_3)
{
  uint uVar1;
  uint uVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  uint uVar7;
  code *pcVar8;
  int iVar9;
  uint uVar10;
  
  puVar4 = (undefined4 *)param_1[1];
  uVar2 = (int)((int)puVar4 - *param_1) >> 2;
  if ((s32)uVar2 < (s32)((uint)((int)(param_1[2] - *param_1) >> 2))) {
    param_1[1] = (uint)(puVar4 + 1);
    if (puVar4 != (undefined4 *)0x0) {
      *puVar4 = puVar4[-1];
    }
    iVar9 = (int)puVar4 + (-4 - (int)param_2) >> 2;
    if (0 < iVar9) {
      iVar3 = 0;
      do {
        iVar9 = iVar9 + -1;
        puVar4[iVar3 + -1] = puVar4[iVar3 + -2];
        iVar3 = iVar3 + -1;
      } while (iVar9 != 0);
    }
    *param_2 = *param_3;
    return;
  }
  uVar10 = uVar2 + (uVar2 >> 1) + (uVar2 >> 3);
  if (uVar10 < uVar2 + 0x20) {
    uVar10 = uVar2 + 0x20;
  }
  puVar4 = (undefined4 *)(uVar10 << 2);
  _Z12sub_00184910j();
  puVar6 = puVar4;
  for (puVar5 = (undefined4 *)*param_1; puVar5 != param_2; puVar5 = puVar5 + 1) {
    if (puVar6 != (undefined4 *)0x0) {
      *puVar6 = *puVar5;
    }
    puVar6 = puVar6 + 1;
  }
  puVar5 = (undefined4 *)(((int)param_2 - *param_1 & 0xfffffffc) + (int)puVar4);
  if (puVar5 != (undefined4 *)0x0) {
    *puVar5 = *param_3;
  }
  puVar6 = (undefined4 *)param_1[1];
  puVar5 = (undefined4 *)(((int)param_2 - *param_1 & 0xfffffffc) + (int)puVar4);
  for (; param_2 != puVar6; param_2 = param_2 + 1) {
    puVar5 = puVar5 + 1;
    if (puVar5 != (undefined4 *)0x0) {
      *puVar5 = *param_2;
    }
  }
  uVar1 = param_1[1];
  uVar7 = *param_1;
  uVar2 = uVar1;
  if (uVar7 < uVar1) {
    uVar2 = (uVar1 - uVar7) * 0x20000000;
  }
  iVar9 = (int)(uVar1 - uVar7) >> 2;
  if (uVar7 >= uVar1) {
    uVar2 = 0;
  } else {
    uVar2 = uVar2 >> 0x1f;
  }
  for (iVar3 = uVar2 + 1; iVar3 < iVar9 + 1; iVar3 = iVar3 + 2) {
  }
  if (uVar7 != 0) {
    pcVar8 = *(code **)(uVar7 - 8);
    if (!(pcVar8 == (code *)0x0)) {
      (*pcVar8)();
    } else {
      sub_main_0030182C((undefined4 *)(uVar7 - 8));
    }
  }
  param_1[2] = (uint)(puVar4 + uVar10);
  param_1[1] = (uint)(puVar4 + iVar9 + 1);
  *param_1 = (uint)puVar4;
  return;
}

