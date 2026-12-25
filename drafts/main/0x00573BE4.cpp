//! 0x00573BE4 sub_main_00573BE4
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int _Z12sub_00184910j(...);
extern "C" void sub_main_00160F18(int param_1);
extern "C" void sub_main_00573BE4(int *param_1,undefined4 *param_2)
{
  undefined4 *param_2_c = param_2;
  uint uVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  int iVar7;
  uint uVar8;
  
  puVar2 = (undefined4 *)param_1[1];
  if (puVar2 != (undefined4 *)param_1[2]) {
    param_1[1] = (int)(puVar2 + 1);
    if (puVar2 != (undefined4 *)0x0) {
      *puVar2 = *param_2_c;
    }
    return;
  }
  uVar1 = (int)puVar2 - *param_1 >> 2;
  if ((uint)(param_1[2] - *param_1 >> 2) <= uVar1) {
    if ((uVar8 = uVar1 + (uVar1 >> 1) + (uVar1 >> 3)) < uVar1 + 0x20) {
      uVar8 = uVar1 + 0x20;
    }
    puVar3 = (undefined4 *)(uVar8 << 2);
    _Z12sub_00184910j();
    puVar6 = puVar3;
    for (puVar5 = (undefined4 *)*param_1; puVar5 != puVar2; puVar5 = puVar5 + 1) {
      if (puVar6 != (undefined4 *)0x0) {
        *puVar6 = *puVar5;
      }
      puVar6 = puVar6 + 1;
    }
    if ((puVar5 = (undefined4 *)(((int)puVar2 - *param_1 & 0xfffffffcU) + (int)puVar3)) != (undefined4 *)0x0) {
      *puVar5 = *param_2_c;
    }
    puVar6 = (undefined4 *)param_1[1];
    puVar5 = (undefined4 *)(((int)puVar2 - *param_1 & 0xfffffffcU) + (int)puVar3);
    for (; puVar2 != puVar6; puVar2 = puVar2 + 1) {
      puVar5 = puVar5 + 1;
      if (puVar5 != (undefined4 *)0x0) {
        *puVar5 = *puVar2;
      }
    }
    iVar4 = param_1[1] - *param_1;
    iVar7 = iVar4 >> 2;
    if (0 < iVar7) {
      for (iVar4 = iVar4 >> 3; iVar4 != 0; iVar4 = iVar4 + -1) {
      }
    }
    sub_main_00160F18(*param_1);
    param_1[2] = (int)(puVar3 + uVar8);
    param_1[1] = (int)(puVar3 + iVar7 + 1);
    *param_1 = (int)puVar3;
    return;
  }
  param_1[1] = (int)(puVar2 + 1);
  if (puVar2 != (undefined4 *)0x0) {
    *puVar2 = puVar2[-1];
  }
  puVar3 = puVar2 + -1;
  iVar7 = (int)puVar3 - (int)puVar2;
  if (0 < iVar7 >> 2) {
    puVar5 = puVar2;
    if (iVar7 * 0x20000000 < 0) {
      puVar3 = puVar2 + -2;
      puVar5 = puVar2 + -1;
      *puVar5 = *puVar3;
    }
    for (iVar7 = iVar7 >> 3; iVar7 != 0; iVar7 = iVar7 + -1) {
      puVar5[-1] = puVar3[-1];
      puVar3 = puVar3 + -2;
      puVar5 = puVar5 + -2;
      *puVar5 = *puVar3;
    }
  }
  *puVar2 = *param_2_c;
  return;
}

