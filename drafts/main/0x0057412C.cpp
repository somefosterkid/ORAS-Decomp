//@flags: O2
//! 0x0057412C sub_main_0057412C
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int _Z12sub_00184910j(...);
extern "C" void sub_main_00160F18(...);
extern "C" void sub_main_0057412C(int *param_1,undefined4 *param_2,undefined4 *param_3)
{
  undefined4 *param_2_c = param_2;
  undefined1 *puVar1;
  undefined1 *puVar2;
  undefined1 *puVar3;
  int iVar4;
  undefined1 *puVar5;
  undefined1 *puVar6;
  undefined1 *puVar7;
  int iVar8;
  uint uVar9;
  undefined1 *puVar10;
  undefined1 *puVar11;
  undefined1 *puVar12;
  int iVar13;
  
  puVar12 = (undefined1 *)*param_1;
  if (puVar12 != (undefined1 *)param_1[1]) {
    param_1[1] = (int)puVar12;
  }
  puVar2 = (undefined1 *)*param_2_c;
  puVar11 = (undefined1 *)*param_3;
  if (puVar11 != puVar2) {
    iVar13 = 0;
    puVar3 = puVar2;
    do {
      puVar3 = puVar3 + 1;
      iVar13 = iVar13 + 1;
    } while (puVar11 != puVar3);
    puVar3 = (undefined1 *)param_1[1];
    puVar5 = puVar3 + (iVar13 - (int)puVar12);
    if ((undefined1 *)(param_1[2] - (int)puVar12) < puVar5) {
      uVar9 = (int)puVar3 - (int)puVar12;
      puVar3 = (undefined1 *)(uVar9 + (uVar9 >> 1) + (uVar9 >> 3));
      if (puVar3 < (undefined1 *)(uVar9 + 0x20)) {
        puVar3 = (undefined1 *)(uVar9 + 0x20);
      }
      if (puVar3 <= puVar5) {
        puVar3 = puVar5;
      }
      puVar6 = puVar3;
      _Z12sub_00184910j();
      puVar10 = puVar6;
      for (puVar5 = (undefined1 *)*param_1; puVar5 != puVar12; puVar5 = puVar5 + 1) {
        if (puVar10 != (undefined1 *)0x0) {
          *puVar10 = *puVar5;
        }
        puVar10 = puVar10 + 1;
      }
      puVar5 = puVar6 + ((int)puVar12 - *param_1);
      for (; puVar11 != puVar2; puVar2 = puVar2 + 1) {
        if (puVar5 != (undefined1 *)0x0) {
          *puVar5 = *puVar2;
        }
        puVar5 = puVar5 + 1;
      }
      puVar11 = (undefined1 *)param_1[1];
      puVar2 = puVar6 + (int)(puVar12 + (iVar13 - *param_1));
      for (; puVar12 != puVar11; puVar12 = puVar12 + 1) {
        if (puVar2 != (undefined1 *)0x0) {
          *puVar2 = *puVar12;
        }
        puVar2 = puVar2 + 1;
      }
      iVar4 = *param_1;
      iVar8 = param_1[1];
      sub_main_00160F18();
      *param_1 = (int)puVar6;
      param_1[1] = (int)(puVar6 + iVar13 + (iVar8 - iVar4));
      param_1[2] = (int)(puVar6 + (int)puVar3);
      return;
    }
    puVar5 = puVar12 + iVar13;
    param_1[1] = (int)(puVar3 + iVar13);
    if (puVar5 >= puVar3) {
      uVar9 = (int)puVar3 - (int)puVar12;
      puVar10 = puVar3;
      puVar6 = puVar2;
      puVar7 = puVar2;
      if (uVar9 != 0) {
        if (uVar9 < 0x80000000) {
          if (0 < (int)uVar9) {
            for (iVar13 = (int)uVar9 >> 1; iVar13 != 0; iVar13 = iVar13 + -1) {
            }
            puVar6 = puVar2 + uVar9;
            puVar7 = puVar6;
          }
        }
        else {
          do {
            uVar9 = uVar9 - 1;
            puVar6 = puVar6 + 1;
            puVar7 = puVar6;
          } while (uVar9 != 0);
        }
      }
      for (; puVar1 = puVar12, puVar11 != puVar6; puVar6 = puVar6 + 1) {
        if (puVar10 != (undefined1 *)0x0) {
          *puVar10 = *puVar6;
        }
        puVar10 = puVar10 + 1;
      }
      for (; puVar1 != puVar3; puVar1 = puVar1 + 1) {
        if (puVar5 != (undefined1 *)0x0) {
          *puVar5 = *puVar1;
        }
        puVar5 = puVar5 + 1;
      }
      if (puVar7 != puVar2) {
        do {
          puVar11 = puVar2 + 1;
          *puVar12 = *puVar2;
          puVar12 = puVar12 + 1;
          puVar2 = puVar11;
        } while (puVar7 != puVar11);
        return;
      }
    } else {
      puVar6 = puVar3 + -iVar13;
      puVar10 = puVar3;
      for (puVar5 = puVar6; puVar5 != puVar3; puVar5 = puVar5 + 1) {
        if (puVar10 != (undefined1 *)0x0) {
          *puVar10 = *puVar5;
        }
        puVar10 = puVar10 + 1;
      }
      uVar9 = (int)puVar6 - (int)puVar12;
      if (0 < (int)uVar9) {
        if ((uVar9 & 1) != 0) {
          puVar6 = puVar6 + -1;
          puVar3 = puVar3 + -1;
          *puVar3 = *puVar6;
        }
        for (iVar13 = (int)uVar9 >> 1; iVar13 != 0; iVar13 = iVar13 + -1) {
          puVar3[-1] = puVar6[-1];
          puVar6 = puVar6 + -2;
          puVar3 = puVar3 + -2;
          *puVar3 = *puVar6;
        }
      }
      for (; puVar11 != puVar2; puVar2 = puVar2 + 1) {
        *puVar12 = *puVar2;
        puVar12 = puVar12 + 1;
      }
    }
  }
  return;
}

