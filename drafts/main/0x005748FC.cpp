//@flags: O2
//! 0x005748FC sub_main_005748FC
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int _Z12sub_00184910j(...);
extern "C" void sub_main_00160F18(...);
extern "C" void sub_main_005748FC(s32 unused, int *param_1, undefined1 *param_2, undefined1 *param_3, undefined1 *param_4)
{
  undefined1 *param_2_c = param_2;
  undefined1 uVar1;
  undefined1 *puVar2;
  undefined1 *puVar3;
  undefined1 *puVar4;
  undefined1 *puVar5;
  s8 iVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  
  if (param_3 != param_4) {
    puVar2 = (undefined1 *)param_1[1];
    uVar9 = (int)param_4 - (int)param_3;
    puVar4 = puVar2 + (uVar9 - *param_1);
    if ((undefined1 *)(param_1[2] - *param_1) < puVar4) {
      uVar7 = param_1[1] - *param_1;
      if ((puVar2 = (undefined1 *)(uVar7 + (uVar7 >> 1) + (uVar7 >> 3))) < (undefined1 *)(uVar7 + 0x20)) {
        puVar2 = (undefined1 *)(uVar7 + 0x20);
      }
      if (puVar2 <= puVar4) {
        puVar2 = puVar4;
      }
      puVar3 = puVar2;
      _Z12sub_00184910j();
      puVar5 = puVar3;
      for (puVar4 = (undefined1 *)*param_1; puVar4 != param_2_c; puVar4 = puVar4 + 1) {
        if (puVar5 != (undefined1 *)0x0) {
          *puVar5 = *puVar4;
        }
        puVar5 = puVar5 + 1;
      }
      puVar4 = puVar3 + ((int)param_2_c - *param_1);
      while (param_3 != param_4) {
        uVar1 = *param_3;
        param_3 = param_3 + 1;
        if (puVar4 != (undefined1 *)0x0) {
          *puVar4 = uVar1;
        }
        puVar4 = puVar4 + 1;
      }
      puVar5 = (undefined1 *)param_1[1];
      puVar4 = puVar3 + (int)(param_2_c + (uVar9 - *param_1));
      for (; param_2_c != puVar5; param_2_c = param_2_c + 1) {
        if (puVar4 != (undefined1 *)0x0) {
          *puVar4 = *param_2_c;
        }
        puVar4 = puVar4 + 1;
      }
      iVar8 = *param_1;
      iVar6 = param_1[1];
      sub_main_00160F18();
      *param_1 = (int)puVar3;
      param_1[1] = (int)(puVar3 + uVar9 + (iVar6 - iVar8));
      param_1[2] = (int)(puVar3 + (int)puVar2);
      return;
    }
    param_1[1] = (int)(puVar2 + uVar9);
    if (param_2_c + uVar9 >= puVar2) {
      puVar4 = puVar2;
      puVar5 = param_3 + ((int)puVar2 - (int)param_2_c);
      while (puVar5 != param_4) {
        uVar1 = *puVar5;
        puVar5 = puVar5 + 1;
        if (puVar4 != (undefined1 *)0x0) {
          *puVar4 = uVar1;
        }
        puVar4 = puVar4 + 1;
      }
      puVar5 = param_2_c + uVar9;
      for (puVar4 = param_2_c; puVar4 != puVar2; puVar4 = puVar4 + 1) {
        if (puVar5 != (undefined1 *)0x0) {
          *puVar5 = *puVar4;
        }
        puVar5 = puVar5 + 1;
      }
      uVar9 = (int)(param_3 + ((int)puVar2 - (int)param_2_c)) - (int)param_3;
      if (0 < (int)uVar9) {
        puVar2 = param_3 + -1;
        puVar4 = param_2_c + -1;
        if ((uVar9 & 1) != 0) {
          *param_2_c = *param_3;
          puVar2 = param_3;
          puVar4 = param_2_c;
        }
        iVar8 = (int)uVar9 >> 1;
        if (iVar8 != 0) {
          do {
            iVar8 = iVar8 + -1;
            puVar4[1] = puVar2[1];
            puVar2 = puVar2 + 2;
            puVar4 = puVar4 + 2;
            *puVar4 = *puVar2;
          } while (iVar8 != 0);
          return;
        }
      }
    } else {
      puVar5 = puVar2;
      for (puVar4 = puVar2 + -uVar9; puVar4 != puVar2; puVar4 = puVar4 + 1) {
        if (puVar5 != (undefined1 *)0x0) {
          *puVar5 = *puVar4;
        }
        puVar5 = puVar5 + 1;
      }
      puVar4 = puVar2 + -uVar9;
      uVar7 = (int)puVar4 - (int)param_2_c;
      if (0 < (int)uVar7) {
        if ((uVar7 & 1) != 0) {
          puVar4 = puVar4 + -1;
          puVar2 = puVar2 + -1;
          *puVar2 = *puVar4;
        }
        for (iVar8 = (int)uVar7 >> 1; iVar8 != 0; iVar8 = iVar8 + -1) {
          puVar2[-1] = puVar4[-1];
          puVar4 = puVar4 + -2;
          puVar2 = puVar2 + -2;
          *puVar2 = *puVar4;
        }
      }
      if (0 < (int)uVar9) {
        puVar2 = param_3 + -1;
        puVar4 = param_2_c + -1;
        if ((uVar9 & 1) != 0) {
          *param_2_c = *param_3;
          puVar2 = param_3;
          puVar4 = param_2_c;
        }
        for (iVar8 = (int)uVar9 >> 1; iVar8 != 0; iVar8 = iVar8 + -1) {
          puVar4[1] = puVar2[1];
          puVar2 = puVar2 + 2;
          puVar4 = puVar4 + 2;
          *puVar4 = *puVar2;
        }
      }
    }
  }
  return;
}

