//@flags: O2
//! 0x00574FF4 sub_main_00574FF4
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_00160F18(void);
extern "C" undefined4 * sub_main_00184910(...);
extern "C" void sub_main_00574FF4(uint *param_1,undefined4 *param_2,int param_3,undefined4 *param_4)
{
  undefined4 *puVar1;
  undefined4 *puVar2;
  uint uVar3;
  undefined4 *puVar4;
  uint uVar5;
  undefined4 *puVar6;
  int iVar7;
  uint uVar8;
  undefined4 *puVar9;
  
  if (param_3 == 0) {
    return;
  }
  puVar1 = (undefined4 *)param_1[1];
  iVar7 = (int)((int)puVar1 - *param_1) >> 2;
  if (!((uint)((int)(param_1[2] - *param_1) >> 2) < (uint)(param_3 + iVar7))) {
    puVar6 = param_2 + param_3;
    param_1[1] = (uint)(puVar1 + param_3);
    if (puVar6 < puVar1) {
      puVar4 = puVar1 + -param_3;
      puVar9 = puVar1;
      for (puVar2 = puVar4; puVar2 != puVar1; puVar2 = puVar2 + 1) {
        if (puVar9 != (undefined4 *)0x0) {
          *puVar9 = *puVar2;
        }
        puVar9 = puVar9 + 1;
      }
      iVar7 = (int)puVar4 - (int)param_2;
      if ((u32)0 < (u32)(iVar7 >> 2)) {
        if (iVar7 * 0x20000000 < 0) {
          puVar4 = puVar4 + -1;
          puVar1 = puVar1 + -1;
          *puVar1 = *puVar4;
        }
        for (iVar7 = iVar7 >> 3; iVar7 != 0; iVar7 = iVar7 + -1) {
          puVar1[-1] = puVar4[-1];
          puVar4 = puVar4 + -2;
          puVar1 = puVar1 + -2;
          *puVar1 = *puVar4;
        }
      }
      iVar7 = (int)puVar6 - (int)param_2;
      if (0 < iVar7 >> 2) {
        puVar1 = param_2 + -1;
        if (iVar7 * 0x20000000 < 0) {
          *param_2 = *param_4;
          puVar1 = param_2;
        }
        for (iVar7 = iVar7 >> 3; iVar7 != 0; iVar7 = iVar7 + -1) {
          puVar1[1] = *param_4;
          puVar1 = puVar1 + 2;
          *puVar1 = *param_4;
        }
      }
    }
    else {
      iVar7 = (int)puVar1 - (int)param_2;
      puVar2 = puVar1;
      for (param_3 = param_3 - (iVar7 >> 2); puVar9 = param_2, param_3 != 0; param_3 = param_3 + -1) {
        if (puVar2 != (undefined4 *)0x0) {
          *puVar2 = *param_4;
        }
        puVar2 = puVar2 + 1;
      }
      for (; puVar9 != puVar1; puVar9 = puVar9 + 1) {
        if (puVar6 != (undefined4 *)0x0) {
          *puVar6 = *puVar9;
        }
        puVar6 = puVar6 + 1;
      }
      if (0 < iVar7 >> 2) {
        puVar1 = param_2 + -1;
        if (iVar7 * 0x20000000 < 0) {
          *param_2 = *param_4;
          puVar1 = param_2;
        }
        iVar7 = iVar7 >> 3;
        if (iVar7 != 0) {
          do {
            iVar7 = iVar7 + -1;
            puVar1[1] = *param_4;
            puVar1 = puVar1 + 2;
            *puVar1 = *param_4;
          } while (iVar7 != 0);
          return;
        }
      }
    }
    return;
  }
  else {
    uVar5 = param_3 + iVar7;
    uVar3 = (int)(param_1[1] - *param_1) >> 2;
    if ((uVar8 = uVar3 + (uVar3 >> 1) + (uVar3 >> 3)) < uVar3 + 0x20) {
      uVar8 = uVar3 + 0x20;
    }
    if (uVar8 <= uVar5) {
      uVar8 = uVar5;
    }
    puVar2 = (undefined4 *)sub_main_00184910(uVar8 << 2);
    puVar6 = puVar2;
    for (puVar1 = (undefined4 *)*param_1; puVar1 != param_2; puVar1 = puVar1 + 1) {
      if (puVar6 != (undefined4 *)0x0) {
        *puVar6 = *puVar1;
      }
      puVar6 = puVar6 + 1;
    }
    puVar1 = (undefined4 *)(((int)param_2 - *param_1 & 0xfffffffc) + (int)puVar2);
    for (iVar7 = param_3; iVar7 != 0; iVar7 = iVar7 + -1) {
      if (puVar1 != (undefined4 *)0x0) {
        *puVar1 = *param_4;
      }
      puVar1 = puVar1 + 1;
    }
    puVar6 = (undefined4 *)param_1[1];
    puVar1 = puVar2 + param_3 + ((int)((int)param_2 - *param_1) >> 2);
    for (; param_2 != puVar6; param_2 = param_2 + 1) {
      if (puVar1 != (undefined4 *)0x0) {
        *puVar1 = *param_2;
      }
      puVar1 = puVar1 + 1;
    }
    uVar3 = *param_1;
    uVar5 = param_1[1];
    sub_main_00160F18();
    param_1[2] = (uint)(puVar2 + uVar8);
    param_1[1] = (uint)(puVar2 + ((int)(uVar5 - uVar3) >> 2) + param_3);
    *param_1 = (uint)puVar2;
    return;
  }
}

