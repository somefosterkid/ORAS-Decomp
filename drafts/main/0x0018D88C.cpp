//@flags: fpregO2
//! 0x0018D88C sub_main_0018D88C
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int _Z12sub_00184910j(...);
extern "C" void sub_main_00300C70(...);
extern "C" void sub_main_0030182C(...);
extern int data_0018DA5C;
extern "C" void sub_main_0018D88C(uint *param_1,uint param_2)
{
  undefined2 *puVar1;
  undefined2 *puVar2;
  uint uVar3;
  int iVar4;
  undefined2 *puVar5;
  uint uVar6;
  uint *puVar7;
  uint uVar8;
  undefined2 *puVar9;
  uint uVar10;
  uint auStack_20 [2];
  uint *puStack_18;
  uint uStack_14;
  
  uStack_14 = param_2;
  puStack_18 = param_1;
  if (0x1fffffff < param_2) {
    auStack_20[0] = 0x1fffffff;
    sub_main_00300C70(8,data_0018DA5C);
  }
  if ((uint)((int)(param_1[2] - *param_1) >> 3) < uStack_14) {
    uVar10 = (int)(param_1[1] - *param_1) >> 3;
    auStack_20[0] = uVar10 + (uVar10 >> 1) + (uVar10 >> 3);
    if (auStack_20[0] < uVar10 + 0x20) {
      auStack_20[0] = uVar10 + 0x20;
    }
    puVar7 = &uStack_14;
    if (uStack_14 < auStack_20[0]) {
      puVar7 = auStack_20;
    }
    uVar10 = *puVar7;
    puVar1 = (undefined2 *)(uVar10 << 3);
    _Z12sub_00184910j();
    puVar9 = (undefined2 *)param_1[1];
    puVar2 = puVar1;
    for (puVar5 = (undefined2 *)*param_1; puVar5 != puVar9; puVar5 = puVar5 + 4) {
      if (puVar2 != (undefined2 *)0x0) {
        *puVar2 = *puVar5;
        *(undefined4 *)(puVar2 + 2) = *(undefined4 *)(puVar5 + 2);
      }
      puVar2 = puVar2 + 4;
    }
    uVar3 = param_1[1];
    uVar6 = *param_1;
    if (uVar6 < uVar3) {
      puVar7 = (uint *)(uVar3 - uVar6);
    }
    if (uVar6 < uVar3) {
      uVar8 = ((uint)puVar7 & 0xf) >> 3;
    }
    else {
      uVar8 = 0;
    }
    for (iVar4 = uVar8 + 1; iVar4 < ((int)(uVar3 - uVar6) >> 3) + 1; iVar4 = iVar4 + 2) {
    }
    if (uVar6 != 0) {
      if (*(code **)(uVar6 - 8) == (code *)0x0) {
        sub_main_0030182C(uVar6 - 8);
      }
      else {
        (**(code **)(uVar6 - 8))();
      }
    }
    uVar3 = *param_1;
    *param_1 = (uint)puVar1;
    param_1[1] = (param_1[1] - uVar3 & 0xfffffff8) + (int)puVar1;
    param_1[2] = (uint)(puVar1 + uVar10 * 4);
  }
  return;
}

