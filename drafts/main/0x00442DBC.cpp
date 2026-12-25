//@flags: O2
//! 0x00442DBC sub_main_00442DBC
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int _Z12sub_00184910j(...);
extern "C" void sub_main_00160F18(u8 *);
extern "C" undefined4 sub_main_00442DBC(u8 *param_1,undefined1 *param_2,int param_3)
{
  undefined1 *puVar1;
  undefined1 *puVar2;
  int iVar3;
  undefined1 *puVar4;
  int iVar5;
  undefined1 *puVar6;
  uint uVar7;
  int *piVar8;
  undefined1 *puVar9;
  int iVar10;
  undefined1 *puVar11;
  
  piVar8 = *(int **)(param_1 + 8);
  if (piVar8 != (int *)0x0) {
    puVar9 = (undefined1 *)piVar8[1];
    puVar11 = param_2 + param_3;
    if (param_2 != puVar11) {
      iVar10 = (int)puVar11 - (int)param_2;
      if (!((undefined1 *)(piVar8[2] - *piVar8) < puVar9 + (iVar10 - *piVar8))) {
        piVar8[1] = (int)(puVar9 + iVar10);
        if (puVar9 + iVar10 < puVar9) {
          puVar4 = puVar9;
          for (puVar6 = puVar9 + -iVar10; puVar6 != puVar9; puVar6 = puVar6 + 1) {
            if (puVar4 != (undefined1 *)0x0) {
              *puVar4 = *puVar6;
            }
            puVar4 = puVar4 + 1;
          }
          puVar6 = puVar9 + -iVar10;
          uVar7 = (int)puVar6 - (int)puVar9;
          if ((u32)0 < (u32)((int)uVar7)) {
            puVar4 = puVar9;
            if ((uVar7 & 1) != 0) {
              puVar6 = puVar6 + -1;
              puVar4 = puVar9 + -1;
              *puVar4 = *puVar6;
            }
            for (iVar10 = (int)uVar7 >> 1; iVar10 != 0; iVar10 = iVar10 + -1) {
              puVar4[-1] = puVar6[-1];
              puVar6 = puVar6 + -2;
              puVar4 = puVar4 + -2;
              *puVar4 = *puVar6;
            }
          }
          uVar7 = (int)puVar11 - (int)param_2;
          if (0 < (int)uVar7) {
            puVar11 = puVar9 + -1;
            puVar6 = param_2 + -1;
            if ((uVar7 & 1) != 0) {
              *puVar9 = *param_2;
              puVar11 = puVar9;
              puVar6 = param_2;
            }
            for (iVar10 = (int)uVar7 >> 1; iVar10 != 0; iVar10 = iVar10 + -1) {
              puVar11[1] = puVar6[1];
              puVar6 = puVar6 + 2;
              puVar11 = puVar11 + 2;
              *puVar11 = *puVar6;
            }
          }
        } else {
          for (; param_2 != puVar11; param_2 = param_2 + 1) {
            if (puVar9 != (undefined1 *)0x0) {
              *puVar9 = *param_2;
            }
            puVar9 = puVar9 + 1;
          }
        }
      } else {
        uVar7 = (int)puVar9 - *piVar8;
        puVar4 = (undefined1 *)(uVar7 + (uVar7 >> 1) + (uVar7 >> 3));
        puVar6 = (undefined1 *)(uVar7 + 0x20);
        if ((undefined1 *)(uVar7 + 0x20) <= puVar4) {
          puVar6 = puVar4;
        }
        if (puVar6 <= puVar9 + (iVar10 - *piVar8)) {
          puVar6 = puVar9 + (iVar10 - *piVar8);
        }
        puVar1 = puVar6;
        _Z12sub_00184910j();
        puVar2 = puVar1;
        for (puVar4 = (undefined1 *)*piVar8; puVar4 != puVar9; puVar4 = puVar4 + 1) {
          if (puVar2 != (undefined1 *)0x0) {
            *puVar2 = *puVar4;
          }
          puVar2 = puVar2 + 1;
        }
        puVar4 = puVar1 + ((int)puVar9 - *piVar8);
        for (; param_2 != puVar11; param_2 = param_2 + 1) {
          if (puVar4 != (undefined1 *)0x0) {
            *puVar4 = *param_2;
          }
          puVar4 = puVar4 + 1;
        }
        puVar4 = (undefined1 *)piVar8[1];
        puVar11 = puVar1 + (int)(puVar9 + (iVar10 - *piVar8));
        for (; puVar9 != puVar4; puVar9 = puVar9 + 1) {
          if (puVar11 != (undefined1 *)0x0) {
            *puVar11 = *puVar9;
          }
          puVar11 = puVar11 + 1;
        }
        iVar3 = *piVar8;
        iVar5 = piVar8[1];
        sub_main_00160F18(param_1);
        *piVar8 = (int)puVar1;
        piVar8[1] = (int)(puVar1 + iVar10 + (iVar5 - iVar3));
        piVar8[2] = (int)(puVar1 + (int)puVar6);
      }
    }
  }
  return 1;
}

