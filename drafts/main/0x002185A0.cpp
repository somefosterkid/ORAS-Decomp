//@flags: fpregO2
//! 0x002185A0 sub_main_002185A0
#include "types.h"
#include "Unk_main_vtable_005D66D0.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 * _Z12sub_00184910j(...);
extern "C" int sub_main_00160F18(int);
extern "C" void sub_main_002185A0(u8 *param_1,undefined4 param_2)
{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  uint uVar9;
  uint uVar10;
  
  puVar2 = *(undefined4 **)(param_1 + 8);
  if (puVar2 != *(undefined4 **)(param_1 + 0xc)) {
    *(undefined4 **)(param_1 + 8) = puVar2 + 1;
    if (puVar2 != (undefined4 *)0x0) {
      *puVar2 = param_2;
    }
    return;
  }
  uVar4 = (int)puVar2 - *(int *)(param_1 + 4) >> 2;
  if ((uint)((int)*(undefined4 **)(param_1 + 0xc) - *(int *)(param_1 + 4) >> 2) <= uVar4) {
    uVar6 = uVar4 + (uVar4 >> 1) + (uVar4 >> 3);
    uVar10 = uVar4 + 0x20;
    if (uVar4 + 0x20 <= uVar6) {
      uVar10 = uVar6;
    }
    puVar3 = _Z12sub_00184910j((Unk_main_vtable_005D66D0 *)(uVar10 << 2));
    puVar8 = puVar3;
    for (puVar7 = *(undefined4 **)(param_1 + 4); puVar7 != puVar2; puVar7 = puVar7 + 1) {
      if (puVar8 != (undefined4 *)0x0) {
        *puVar8 = *puVar7;
      }
      puVar8 = puVar8 + 1;
    }
    puVar7 = (undefined4 *)(((int)puVar2 - *(int *)(param_1 + 4) & 0xfffffffcU) + (int)puVar3);
    if (puVar7 != (undefined4 *)0x0) {
      *puVar7 = param_2;
    }
    puVar8 = *(undefined4 **)(param_1 + 8);
    puVar7 = (undefined4 *)(((int)puVar2 - *(int *)(param_1 + 4) & 0xfffffffcU) + (int)puVar3);
    for (; puVar2 != puVar8; puVar2 = puVar2 + 1) {
      puVar7 = puVar7 + 1;
      if (puVar7 != (undefined4 *)0x0) {
        *puVar7 = *puVar2;
      }
    }
    uVar6 = *(uint *)(param_1 + 8);
    uVar9 = *(uint *)(param_1 + 4);
    uVar4 = uVar6;
    if (uVar9 < uVar6) {
      uVar4 = (uVar6 - uVar9) * 0x20000000;
    }
    iVar1 = (int)(uVar6 - uVar9) >> 2;
    if (uVar9 < uVar6) {
      uVar4 = uVar4 >> 0x1f;
    }
    else {
      uVar4 = 0;
    }
    for (iVar5 = uVar4 + 1; iVar5 < iVar1 + 1; iVar5 = iVar5 + 2) {
    }
    sub_main_00160F18(uVar9);
    *(undefined4 **)(param_1 + 4) = puVar3;
    *(undefined4 **)(param_1 + 8) = puVar3 + iVar1 + 1;
    *(undefined4 **)(param_1 + 0xc) = puVar3 + uVar10;
    return;
  }
  *(undefined4 **)(param_1 + 8) = puVar2 + 1;
  if (puVar2 != (undefined4 *)0x0) {
    *puVar2 = puVar2[-1];
  }
  *puVar2 = param_2;
  return;
}

