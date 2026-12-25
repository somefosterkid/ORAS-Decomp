//! 0x00574B8C sub_main_00574B8C
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int _Z12sub_00184910j(...);
extern "C" void sub_main_0030182C(...);
extern "C" void sub_main_00574B8C(int *param_1,uint param_2,undefined1 param_3)
{
  int *param_1_c = param_1;
  undefined1 *puVar1;
  undefined1 *puVar2;
  undefined1 *puVar3;
  undefined1 *puVar4;
  int iVar5;
  undefined1 *puVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  
  puVar1 = (undefined1 *)param_1_c[1];
  puVar6 = (undefined1 *)*param_1_c;
  uVar8 = (int)puVar1 - (int)puVar6;
  if (uVar8 < param_2) {
    iVar9 = param_2 - uVar8;
    if (iVar9 != 0) {
      puVar3 = (undefined1 *)(uVar8 + iVar9);
      if ((undefined1 *)(param_1_c[2] - (int)puVar6) < puVar3) {
        puVar6 = (undefined1 *)(uVar8 + (uVar8 >> 1) + (uVar8 >> 3));
        puVar4 = (undefined1 *)(uVar8 + 0x20);
        if ((undefined1 *)(uVar8 + 0x20) <= puVar6) {
          puVar4 = puVar6;
        }
        if ((puVar4 < puVar3) || (puVar3 = (undefined1 *)(uVar8 + 0x20), puVar6 < puVar3)) {
          puVar6 = puVar3;
        }
        puVar2 = puVar6;
        _Z12sub_00184910j();
        puVar4 = puVar2;
        for (puVar3 = (undefined1 *)*param_1_c; puVar3 != puVar1; puVar3 = puVar3 + 1) {
          if (puVar4 != (undefined1 *)0x0) {
            *puVar4 = *puVar3;
          }
          puVar4 = puVar4 + 1;
        }
        puVar3 = puVar2 + ((int)puVar1 - *param_1_c);
        for (iVar7 = iVar9; iVar7 != 0; iVar7 = iVar7 + -1) {
          if (puVar3 != (undefined1 *)0x0) {
            *puVar3 = param_3;
          }
          puVar3 = puVar3 + 1;
        }
        puVar4 = (undefined1 *)param_1_c[1];
        puVar3 = puVar2 + (int)(puVar1 + (iVar9 - *param_1_c));
        for (; puVar1 != puVar4; puVar1 = puVar1 + 1) {
          if (puVar3 != (undefined1 *)0x0) {
            *puVar3 = *puVar1;
          }
          puVar3 = puVar3 + 1;
        }
        iVar7 = *param_1_c;
        iVar5 = param_1_c[1];
        if (iVar7 != 0) {
          if (*(code **)(iVar7 + -8) == (code *)0x0) {
            sub_main_0030182C();
          }
          else {
            (**(code **)(iVar7 + -8))();
          }
        }
        param_1_c[2] = (int)(puVar2 + (int)puVar6);
        param_1_c[1] = (int)(puVar2 + iVar9 + (iVar5 - iVar7));
        *param_1_c = (int)puVar2;
        return;
      }
      param_1_c[1] = (int)(puVar1 + iVar9);
      if (puVar1 + iVar9 >= puVar1) {
        for (; iVar9 != 0; iVar9 = iVar9 + -1) {
          if (puVar1 != (undefined1 *)0x0) {
            *puVar1 = param_3;
          }
          puVar1 = puVar1 + 1;
        }
      } else {
        puVar4 = puVar1 + -iVar9;
        puVar3 = puVar1;
        for (puVar6 = puVar4; puVar6 != puVar1; puVar6 = puVar6 + 1) {
          if (puVar3 != (undefined1 *)0x0) {
            *puVar3 = *puVar6;
          }
          puVar3 = puVar3 + 1;
        }
        uVar8 = (int)puVar4 - (int)puVar1;
        if (0 < (int)uVar8) {
          puVar6 = puVar1;
          if ((uVar8 & 1) != 0) {
            puVar4 = puVar4 + -1;
            puVar6 = puVar1 + -1;
            *puVar6 = *puVar4;
          }
          for (iVar7 = (int)uVar8 >> 1; iVar7 != 0; iVar7 = iVar7 + -1) {
            puVar6[-1] = puVar4[-1];
            puVar4 = puVar4 + -2;
            puVar6 = puVar6 + -2;
            *puVar6 = *puVar4;
          }
        }
        uVar8 = (int)(puVar1 + iVar9) - (int)puVar1;
        if (0 < (int)uVar8) {
          puVar6 = puVar1 + -1;
          if ((uVar8 & 1) != 0) {
            *puVar1 = param_3;
            puVar6 = puVar1;
          }
          for (iVar9 = (int)uVar8 >> 1; iVar9 != 0; iVar9 = iVar9 + -1) {
            puVar6[1] = param_3;
            puVar6 = puVar6 + 2;
            *puVar6 = param_3;
          }
        }
      }
    }
  }
  else if ((uVar8 != param_2) && (puVar6 != puVar1)) {
    param_1_c[1] = (int)(puVar6 + param_2);
    return;
  }
  return;
}

