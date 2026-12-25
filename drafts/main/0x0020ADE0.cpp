//@flags: fpregO2
//! 0x0020ADE0 sub_main_0020ADE0
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int _Z12sub_00184910j(...);
extern "C" void sub_main_00160F18(int param_1);
extern "C" void sub_main_0020ADE0(s32 unused, u8 *param_1, int *param_2)
{
  int *param_2_c = param_2;
  uint uVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  int *piVar7;
  uint uVar8;
  uint uVar9;
  
  piVar7 = (int *)(param_1 + 0x38);
  if (param_2_c != piVar7) {
    puVar3 = (undefined4 *)*param_2_c;
    puVar6 = (undefined4 *)*piVar7;
    uVar9 = param_2_c[1] - (int)puVar3;
    uVar1 = (int)uVar9 >> 2;
    if (!((uint)(*(int *)(param_1 + 0x40) - (int)puVar6 >> 2) < uVar1)) {
      uVar8 = *(int *)(param_1 + 0x3c) - (int)puVar6 >> 2;
      if (uVar8 < uVar1) {
        if ((u32)0 < (u32)((int)(uVar8 * 4) >> 2)) {
          puVar5 = puVar3 + -1;
          puVar4 = puVar6 + -1;
          if ((int)(uVar8 << 0x1f) < 0) {
            *puVar6 = *puVar3;
            puVar5 = puVar3;
            puVar4 = puVar6;
          }
          for (iVar2 = (int)(uVar8 * 4) >> 3; iVar2 != 0; iVar2 = iVar2 + -1) {
            puVar4[1] = puVar5[1];
            puVar5 = puVar5 + 2;
            puVar4 = puVar4 + 2;
            *puVar4 = *puVar5;
          }
        }
        *(uint *)(param_1 + 0x3c) = (param_2_c[1] - *param_2_c & 0xfffffffcU) + *piVar7;
        puVar5 = (undefined4 *)param_2_c[1];
        puVar6 = (undefined4 *)(*piVar7 + uVar8 * 4);
        puVar3 = (undefined4 *)(*param_2_c + uVar8 * 4);
        if (puVar3 == puVar5) {
          return;
        }
        do {
          if (puVar6 != (undefined4 *)0x0) {
            *puVar6 = *puVar3;
          }
          puVar3 = puVar3 + 1;
          puVar6 = puVar6 + 1;
        } while (puVar3 != puVar5);
        return;
      }
      if (0 < (int)uVar1) {
        puVar5 = puVar3 + -1;
        puVar4 = puVar6 + -1;
        if ((int)(uVar9 * 0x20000000) < 0) {
          *puVar6 = *puVar3;
          puVar5 = puVar3;
          puVar4 = puVar6;
        }
        for (iVar2 = (int)uVar9 >> 3; iVar2 != 0; iVar2 = iVar2 + -1) {
          puVar4[1] = puVar5[1];
          puVar5 = puVar5 + 2;
          puVar4 = puVar4 + 2;
          *puVar4 = *puVar5;
        }
        puVar6 = (undefined4 *)((int)puVar6 + (uVar9 & 0xfffffffc));
      }
      iVar2 = *(int *)(param_1 + 0x3c) - (int)puVar6;
      if (0 < iVar2 >> 2) {
        for (iVar2 = iVar2 >> 3; iVar2 != 0; iVar2 = iVar2 + -1) {
        }
      }
      puVar3 = (undefined4 *)((param_2_c[1] - *param_2_c & 0xfffffffcU) + *piVar7);
      *(undefined4 **)(param_1 + 0x3c) = puVar3;
    }
    else {
      uVar9 = *(int *)(param_1 + 0x3c) - (int)puVar6 >> 2;
      uVar8 = uVar9 + (uVar9 >> 1) + (uVar9 >> 3);
      if (uVar8 < uVar9 + 0x20) {
        uVar8 = uVar9 + 0x20;
      }
      if (uVar8 <= uVar1) {
        uVar8 = uVar1;
      }
      puVar6 = (undefined4 *)(uVar8 << 2);
      _Z12sub_00184910j();
      puVar4 = (undefined4 *)param_2_c[1];
      puVar5 = puVar6;
      for (puVar3 = (undefined4 *)*param_2_c; puVar3 != puVar4; puVar3 = puVar3 + 1) {
        if (puVar5 != (undefined4 *)0x0) {
          *puVar5 = *puVar3;
        }
        puVar5 = puVar5 + 1;
      }
      iVar2 = *(int *)(param_1 + 0x3c) - *piVar7;
      if (0 < iVar2 >> 2) {
        for (iVar2 = iVar2 >> 3; iVar2 != 0; iVar2 = iVar2 + -1) {
        }
      }
      sub_main_00160F18(*piVar7);
      *piVar7 = (int)puVar6;
      puVar3 = puVar6 + uVar8;
      *(uint *)(param_1 + 0x3c) = (param_2_c[1] - *param_2_c & 0xfffffffcU) + (int)puVar6;
    }
    *(undefined4 **)(param_1 + 0x40) = puVar3;
  }
  return;
}

