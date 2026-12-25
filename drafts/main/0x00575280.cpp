//@flags: O2
//! 0x00575280 sub_main_00575280
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int _Z12sub_00184910j(...);
extern "C" void sub_main_00160F18(int param_1);
extern u8 data_DllGts_00020030[];
extern u8 data_DllGts_00020080[];
extern "C" undefined4 * sub_main_00184910(u32 size);
extern "C" int * sub_main_00575280(int *param_1,int *param_2)
{
  uint uVar1;
  undefined4 *puVar2;
  uint uVar3;
  undefined4 *puVar4;
  uint uVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  uint uVar9;
  
  if (param_2 == param_1) {
    return param_1;
  }
  puVar2 = (undefined4 *)*param_2;
  puVar4 = (undefined4 *)*param_1;
  iVar6 = param_2[1] - (int)puVar2;
  uVar9 = iVar6 >> 2;
  if (!((uint)(param_1[2] - (int)puVar4 >> 2) < uVar9)) {
    uVar1 = param_1[1] - (int)puVar4 >> 2;
    if (uVar1 < uVar9) {
      if (0 < (int)(uVar1 * 4) >> 2) {
        puVar8 = puVar2 + -1;
        puVar7 = puVar4 + -1;
        if ((int)(uVar1 << 0x1f) < 0) {
          *puVar4 = *puVar2;
          puVar8 = puVar2;
          puVar7 = puVar4;
        }
        for (iVar6 = (int)(uVar1 * 4) >> 3; iVar6 != 0; iVar6 = iVar6 + -1) {
          puVar7[1] = puVar8[1];
          puVar8 = puVar8 + 2;
          puVar7 = puVar7 + 2;
          *puVar7 = *puVar8;
        }
      }
      param_1[1] = *param_1 + (param_2[1] - *param_2 >> 2) * 4;
      puVar8 = (undefined4 *)param_2[1];
      puVar4 = (undefined4 *)(*param_1 + uVar1 * 4);
      for (puVar2 = (undefined4 *)(*param_2 + uVar1 * 4); puVar2 != puVar8; puVar2 = puVar2 + 1) {
        if (puVar4 != (undefined4 *)0x0) {
          *puVar4 = *puVar2;
        }
        puVar4 = puVar4 + 1;
      }
    }
    else {
      if (0 < (int)uVar9) {
        puVar8 = puVar2 + -1;
        puVar7 = puVar4 + -1;
        if (iVar6 * 0x20000000 < 0) {
          puVar8 = puVar2;
          puVar7 = puVar4;
        }
        for (iVar6 = iVar6 >> 3; iVar6 != 0; iVar6 = iVar6 + -1) {
          puVar7[1] = puVar8[1];
          puVar8 = puVar8 + 2;
          puVar7 = puVar7 + 2;
          *puVar7 = *puVar8;
        }
      }
      iVar6 = *param_1 + (param_2[1] - *param_2 >> 2) * 4;
      param_1[1] = iVar6;
      param_1[2] = iVar6;
    }
  } else {
    uVar1 = param_1[1] - (int)puVar4 >> 2;
    uVar5 = uVar1 + (uVar1 >> 1) + (uVar1 >> 3);
    uVar3 = uVar1 + 0x20;
    if (uVar1 + 0x20 <= uVar5) {
      uVar3 = uVar5;
    }
    if (uVar9 < uVar3) {
      uVar9 = uVar3;
    }
    puVar2 = (undefined4 *)(uVar9 << 2);
    _Z12sub_00184910j();
    puVar7 = (undefined4 *)param_2[1];
    puVar8 = puVar2;
    for (puVar4 = (undefined4 *)*param_2; puVar4 != puVar7; puVar4 = puVar4 + 1) {
      if (puVar8 != (undefined4 *)0x0) {
        *puVar8 = *puVar4;
      }
      puVar8 = puVar8 + 1;
    }
    sub_main_00160F18(*param_1);
    *param_1 = (int)puVar2;
    param_1[1] = (int)(puVar2 + (param_2[1] - *param_2 >> 2));
    param_1[2] = (int)(puVar2 + uVar9);
  }
  return param_1;
}

