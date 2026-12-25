//@flags: O2
//! 0x00573EC0 sub_main_00573EC0
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int _Z12sub_00184910j(...);
extern "C" void sub_main_00160F18(void);
extern "C" void sub_main_00573EC0(s32 unused, int *param_1, undefined1 *param_2, int param_3, undefined1 *param_4)
{
  undefined1 *puVar1;
  undefined1 *puVar2;
  undefined1 *puVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  undefined1 *puVar7;
  undefined1 *puVar8;
  
  if (param_3 == 0) {
    return;
  }
  puVar1 = (undefined1 *)param_1[1];
  puVar2 = puVar1 + (param_3 - *param_1);
  if (!((undefined1 *)(param_1[2] - *param_1) < puVar2)) {
    puVar2 = param_2 + param_3;
    param_1[1] = (int)(puVar1 + param_3);
    if (puVar2 < puVar1) {
      puVar3 = puVar1 + -param_3;
      puVar8 = puVar1;
      for (puVar7 = puVar3; puVar7 != puVar1; puVar7 = puVar7 + 1) {
        if (puVar8 != (undefined1 *)0x0) {
          *puVar8 = *puVar7;
        }
        puVar8 = puVar8 + 1;
      }
      uVar5 = (int)puVar3 - (int)param_2;
      if ((u32)0 < (u32)((int)uVar5)) {
        if ((uVar5 & 1) != 0) {
          puVar3 = puVar3 + -1;
          puVar1 = puVar1 + -1;
          *puVar1 = *puVar3;
        }
        for (iVar6 = (int)uVar5 >> 1; iVar6 != 0; iVar6 = iVar6 + -1) {
          puVar1[-1] = puVar3[-1];
          puVar3 = puVar3 + -2;
          puVar1 = puVar1 + -2;
          *puVar1 = *puVar3;
        }
      }
      uVar5 = (int)puVar2 - (int)param_2;
      if (0 < (int)uVar5) {
        puVar1 = param_2 + -1;
        if ((uVar5 & 1) != 0) {
          *param_2 = *param_4;
          puVar1 = param_2;
        }
        for (iVar6 = (int)uVar5 >> 1; iVar6 != 0; iVar6 = iVar6 + -1) {
          puVar1[1] = *param_4;
          puVar1 = puVar1 + 2;
          *puVar1 = *param_4;
        }
      }
    }
    else {
      uVar5 = (int)puVar1 - (int)param_2;
      puVar7 = puVar1;
      for (param_3 = param_3 - uVar5; puVar8 = param_2, param_3 != 0; param_3 = param_3 + -1) {
        if (puVar7 != (undefined1 *)0x0) {
          *puVar7 = *param_4;
        }
        puVar7 = puVar7 + 1;
      }
      for (; puVar8 != puVar1; puVar8 = puVar8 + 1) {
        if (puVar2 != (undefined1 *)0x0) {
          *puVar2 = *puVar8;
        }
        puVar2 = puVar2 + 1;
      }
      if (0 < (int)uVar5) {
        puVar1 = param_2 + -1;
        if ((uVar5 & 1) != 0) {
          *param_2 = *param_4;
          puVar1 = param_2;
        }
        iVar6 = (int)uVar5 >> 1;
        if (iVar6 != 0) {
          do {
            iVar6 = iVar6 + -1;
            puVar1[1] = *param_4;
            puVar1 = puVar1 + 2;
            *puVar1 = *param_4;
          } while (iVar6 != 0);
          return;
        }
      }
    }
    return;
  }
  else {
    uVar5 = param_1[1] - *param_1;
    puVar1 = (undefined1 *)(uVar5 + (uVar5 >> 1) + (uVar5 >> 3));
    if (puVar1 < (undefined1 *)(uVar5 + 0x20)) {
      puVar1 = (undefined1 *)(uVar5 + 0x20);
    }
    if (puVar1 <= puVar2) {
      puVar1 = puVar2;
    }
    puVar8 = puVar1;
    _Z12sub_00184910j();
    puVar7 = puVar8;
    for (puVar2 = (undefined1 *)*param_1; puVar2 != param_2; puVar2 = puVar2 + 1) {
      if (puVar7 != (undefined1 *)0x0) {
        *puVar7 = *puVar2;
      }
      puVar7 = puVar7 + 1;
    }
    puVar2 = puVar8 + ((int)param_2 - *param_1);
    for (iVar6 = param_3; iVar6 != 0; iVar6 = iVar6 + -1) {
      if (puVar2 != (undefined1 *)0x0) {
        *puVar2 = *param_4;
      }
      puVar2 = puVar2 + 1;
    }
    puVar7 = (undefined1 *)param_1[1];
    puVar2 = puVar8 + (int)(param_2 + (param_3 - *param_1));
    for (; param_2 != puVar7; param_2 = param_2 + 1) {
      if (puVar2 != (undefined1 *)0x0) {
        *puVar2 = *param_2;
      }
      puVar2 = puVar2 + 1;
    }
    iVar6 = *param_1;
    iVar4 = param_1[1];
    sub_main_00160F18();
    *param_1 = (int)puVar8;
    param_1[1] = (int)(puVar8 + param_3 + (iVar4 - iVar6));
    param_1[2] = (int)(puVar8 + (int)puVar1);
    return;
  }
}

