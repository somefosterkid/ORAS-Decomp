//@flags: O2
//! 0x0029F854 sub_main_0029F854
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined1 * sub_main_00184910(int param_1);
extern undefined4 data_005DA5B4;
extern "C" undefined4 * sub_main_0029F854(undefined4 *param_1,u8 *param_2)
{
  undefined4 uVar1;
  undefined4 *piVar2;
  uint *puVar3;
  undefined1 *puVar4;
  int iVar5;
  undefined1 *puVar6;
  int iVar7;
  undefined1 *puVar8;
  uint uVar9;
  uint auStack_18 [2];
  
  param_1[1] = 0;
  param_1[1] = 1;
  uVar1 = data_005DA5B4;
  *(undefined1 *)(param_1 + 2) = 0;
  piVar2 = param_1 + 3;
  *param_1 = uVar1;
  *piVar2 = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  auStack_18[0] = *(int *)(param_2 + 0x10) - *(int *)(param_2 + 0xc);
  auStack_18[1] = 0x20;
  puVar3 = auStack_18;
  if (auStack_18[0] < 0x20) {
    puVar3 = auStack_18 + 1;
  }
  uVar9 = *puVar3;
  puVar4 = (undefined1 *)sub_main_00184910(uVar9);
  { u8 *sb0 = param_2 + 0xC; *piVar2 = (int)puVar4;
  puVar8 = *(undefined1 **)(sb0 + 0x4);
  for (puVar6 = *(undefined1 **)(sb0 + 0x0); puVar6 != puVar8; puVar6 = puVar6 + 1) {
    if (puVar4 != (undefined1 *)0x0) {
      *puVar4 = *puVar6;
    }
    puVar4 = puVar4 + 1;
  }
  iVar7 = *(int *)(sb0 + 0x0);
  iVar5 = *(int *)(sb0 + 0x4); }
  param_1[5] = *piVar2 + uVar9;
  param_1[4] = (iVar5 - iVar7) + *piVar2;
  return param_1;
}

