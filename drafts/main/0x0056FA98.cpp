//@flags: O1
//! 0x0056FA98 sub_main_0056FA98
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int _Z12sub_00184910j(...);
extern "C" void sub_main_0030182C(int param_1);
extern "C" short sub_main_00173520(...);
extern "C" void sub_main_00178848(...);
extern "C" void sub_main_0056FA98(s32 unused, uint *param_1, undefined4 *param_2, undefined4 *param_3)
{
  undefined4 *puVar1;
  undefined4 *puVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  undefined4 uVar11;
  
  puVar1 = (undefined4 *)param_1[1];
  uVar4 = (int)((int)puVar1 - *param_1) >> 3;
  if ((uint)((int)(param_1[2] - *param_1) >> 3) <= uVar4) {
    uVar10 = uVar4 + (uVar4 >> 1) + (uVar4 >> 3);
    if (uVar10 < uVar4 + 0x20) {
      uVar10 = uVar4 + 0x20;
    }
    puVar1 = (undefined4 *)(uVar10 << 3);
    _Z12sub_00184910j();
    puVar7 = puVar1;
    for (puVar6 = (undefined4 *)*param_1; puVar6 != param_2; puVar6 = puVar6 + 2) {
      if (puVar7 != (undefined4 *)0x0) {
        uVar11 = puVar6[1];
        *puVar7 = *puVar6;
        puVar7[1] = uVar11;
      }
      puVar7 = puVar7 + 2;
    }
    if ((puVar6 = (undefined4 *)(((int)param_2 - *param_1 & 0xfffffff8) + (int)puVar1)) != (undefined4 *)0x0) {
      uVar11 = param_3[1];
      *puVar6 = *param_3;
      puVar6[1] = uVar11;
    }
    puVar7 = (undefined4 *)param_1[1];
    puVar6 = (undefined4 *)(((int)param_2 - *param_1 & 0xfffffff8) + (int)puVar1);
    for (; param_2 != puVar7; param_2 = param_2 + 2) {
      if ((puVar2 = puVar6 + 2) != (undefined4 *)0x0) {
        uVar11 = param_2[1];
        *puVar2 = *param_2;
        puVar6[3] = uVar11;
      }
      puVar6 = puVar2;
    }
    uVar3 = param_1[1];
    uVar8 = *param_1;
    uVar4 = uVar3;
    if (uVar8 < uVar3) {
      uVar4 = (uVar3 - uVar8) * 0x10000000;
    }
    iVar9 = (int)(uVar3 - uVar8) >> 3;
    uVar4 = uVar4 >> 0x1f;
    if (uVar8 >= uVar3) {
      uVar4 = 0;
    }
    for (iVar5 = uVar4 + 1; iVar5 < iVar9 + 1; iVar5 = iVar5 + 2) {
    }
    if (uVar8 != 0) {
      if (!(*(code **)(uVar8 - 8) == (code *)0x0)) {
        (**(code **)(uVar8 - 8))();
      } else {
        sub_main_0030182C(uVar8 - 8);
      }
    }
    param_1[2] = (uint)(puVar1 + uVar10 * 2);
    param_1[1] = (uint)(puVar1 + iVar9 * 2 + 2);
    *param_1 = (uint)puVar1;
    return;
  }
  return;
}

