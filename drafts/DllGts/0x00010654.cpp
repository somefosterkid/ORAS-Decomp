//@flags: O2
//! DllGts:0x00010654 sub_DllGts_00010654
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllGts_0000018C(int *);
extern "C" undefined1 *sub_DllGts_000001C4(undefined1 *);
extern "C" void sub_DllGts_00010654(int *param_1,undefined1 *param_2,int *param_3,int *param_4)
{
  undefined1 *puVar1;
  int iVar2;
  undefined1 *puVar3;
  undefined1 *puVar4;
  undefined1 *puVar5;
  int iVar6;
  uint uVar7;
  undefined1 *puVar8;
  undefined1 *puVar9;
  int iVar10;
  undefined1 *puVar11;
  
  iVar2 = *param_3;
  if (*param_4 != iVar2) {
    iVar10 = 0;
    for (; *param_4 != iVar2; iVar2 = iVar2 + 1) {
      iVar10 = iVar10 + 1;
    }
    puVar3 = (undefined1 *)param_1[1];
    puVar4 = puVar3 + (iVar10 - *param_1);
    if ((undefined1 *)(param_1[2] - *param_1) < puVar4) {
      uVar7 = (int)puVar3 - *param_1;
      puVar3 = (undefined1 *)(uVar7 + (uVar7 >> 1) + (uVar7 >> 3));
      if (puVar3 < (undefined1 *)(uVar7 + 0x20)) {
        puVar3 = (undefined1 *)(uVar7 + 0x20);
      }
      if (puVar3 <= puVar4) {
        puVar3 = puVar4;
      }
      puVar5 = (undefined1 *)sub_DllGts_000001C4(puVar3);
      puVar8 = puVar5;
      for (puVar4 = (undefined1 *)*param_1; puVar4 != param_2; puVar4 = puVar4 + 1) {
        if (puVar8 != (undefined1 *)0x0) {
          *puVar8 = *puVar4;
        }
        puVar8 = puVar8 + 1;
      }
      puVar11 = (undefined1 *)*param_4;
      puVar8 = puVar5 + ((int)param_2 - *param_1);
      for (puVar4 = (undefined1 *)*param_3; puVar11 != puVar4; puVar4 = puVar4 + 1) {
        if (puVar8 != (undefined1 *)0x0) {
          *puVar8 = *puVar4;
        }
        puVar8 = puVar8 + 1;
      }
      puVar8 = (undefined1 *)param_1[1];
      puVar4 = puVar5 + (int)(param_2 + (iVar10 - *param_1));
      for (; param_2 != puVar8; param_2 = param_2 + 1) {
        if (puVar4 != (undefined1 *)0x0) {
          *puVar4 = *param_2;
        }
        puVar4 = puVar4 + 1;
      }
      iVar2 = *param_1;
      iVar6 = param_1[1];
      sub_DllGts_0000018C(param_1);
      *param_1 = (int)puVar5;
      param_1[1] = (int)(puVar5 + iVar10 + (iVar6 - iVar2));
      param_1[2] = (int)(puVar5 + (int)puVar3);
      return;
    }
    puVar4 = param_2 + iVar10;
    param_1[1] = (int)(puVar3 + iVar10);
    if (puVar4 < puVar3) {
      puVar5 = puVar3 + -iVar10;
      puVar8 = puVar3;
      for (puVar4 = puVar5; puVar4 != puVar3; puVar4 = puVar4 + 1) {
        if (puVar8 != (undefined1 *)0x0) {
          *puVar8 = *puVar4;
        }
        puVar8 = puVar8 + 1;
      }
      uVar7 = (int)puVar5 - (int)param_2;
      if (0 < (int)uVar7) {
        if ((uVar7 & 1) != 0) {
          puVar5 = puVar5 + -1;
          puVar3 = puVar3 + -1;
          *puVar3 = *puVar5;
        }
        for (iVar2 = (int)uVar7 >> 1; iVar2 != 0; iVar2 = iVar2 + -1) {
          puVar3[-1] = puVar5[-1];
          puVar5 = puVar5 + -2;
          puVar3 = puVar3 + -2;
          *puVar3 = *puVar5;
        }
      }
      puVar4 = (undefined1 *)*param_4;
      for (puVar3 = (undefined1 *)*param_3; puVar4 != puVar3; puVar3 = puVar3 + 1) {
        *param_2 = *puVar3;
        param_2 = param_2 + 1;
      }
    }
    else {
      puVar8 = (undefined1 *)*param_3;
      uVar7 = (int)puVar3 - (int)param_2;
      if (uVar7 != 0) {
        if (uVar7 >= 0x80000000) {
          do {
            uVar7 = uVar7 - 1;
            puVar8 = puVar8 + 1;
          } while (uVar7 != 0);
        } else {
          if (0 < (int)uVar7) {
            for (iVar2 = (int)uVar7 >> 1; iVar2 != 0; iVar2 = iVar2 + -1) {
            }
            puVar8 = puVar8 + uVar7;
          }
        }
      }
      puVar9 = (undefined1 *)*param_4;
      puVar11 = puVar3;
      for (puVar5 = puVar8; puVar1 = param_2, puVar9 != puVar5; puVar5 = puVar5 + 1) {
        if (puVar11 != (undefined1 *)0x0) {
          *puVar11 = *puVar5;
        }
        puVar11 = puVar11 + 1;
      }
      for (; puVar1 != puVar3; puVar1 = puVar1 + 1) {
        if (puVar4 != (undefined1 *)0x0) {
          *puVar4 = *puVar1;
        }
        puVar4 = puVar4 + 1;
      }
      puVar3 = (undefined1 *)*param_3;
      if (puVar8 != (undefined1 *)*param_3) {
        do {
          puVar4 = puVar3 + 1;
          *param_2 = *puVar3;
          puVar3 = puVar4;
          param_2 = param_2 + 1;
        } while (puVar8 != puVar4);
        return;
      }
    }
  }
  return;
}

