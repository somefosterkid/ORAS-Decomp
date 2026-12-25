//! 0x00296354 sub_main_00296354
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern u8 data_005D6EE8[];
extern u8 data_005D7678[];
extern u8 data_005D8BC0[];
extern u8 data_005D7678[];
extern u8 data_005D9DD0[];
extern u8 data_005D9DD0[];
extern "C" undefined4 * sub_main_00184910(...);
extern "C" int sub_main_0018BEE4(...);
extern "C" int sub_main_002AD720(...);
extern "C" void sub_main_00296354(undefined4 *param_1,u8 *param_2)
{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  undefined4 *puVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  int *piVar9;
  uint uVar10;
  
  *param_1 = ((int)data_005D9DD0);
  uVar1 = ((undefined4)data_005D7678);
  uVar7 = *(undefined4 *)(param_2 + 0xc);
  param_1[2] = *(undefined4 *)(param_2 + 8);
  param_1[3] = uVar7;
  param_1[4] = uVar1;
  iVar2 = sub_main_0018BEE4(param_1 + 5,param_2 + 0x14);
  piVar9 = (int *)(iVar2 + 8);
  *piVar9 = 0;
  *(undefined4 *)(iVar2 + 0xc) = 0;
  *(undefined4 *)(iVar2 + 0x10) = 0;
  iVar3 = (int)((ulonglong)
                ((longlong)((int)0x66666667) *
                (longlong)(*(int *)(param_2 + 0x20) - *(int *)(param_2 + 0x1c))) >> 0x20);
  uVar4 = (iVar3 >> 3) - (iVar3 >> 0x1f);
  uVar10 = 0x20;
  if (0x1f < uVar4) {
    uVar10 = uVar4;
  }
  puVar5 = (undefined4 *)sub_main_00184910(uVar10 * 0x14);
  *piVar9 = (int)puVar5;
  uVar7 = ((undefined4)data_005D6EE8);
  uVar1 = ((undefined4)data_005D8BC0);
  iVar8 = *(int *)(param_2 + 0x20);
  for (iVar3 = *(int *)(param_2 + 0x1c); iVar3 != iVar8; iVar3 = iVar3 + 0x14) {
    if (puVar5 != (undefined4 *)0x0) {
      *puVar5 = uVar1;
      iVar6 = sub_main_0018BEE4(puVar5 + 1,iVar3 + 4);
      iVar6 = sub_main_0018BEE4(iVar6 + 8,iVar3 + 0xc);
      *(undefined4 *)(iVar6 + -0xc) = uVar7;
    }
    puVar5 = puVar5 + 5;
  }
  iVar3 = (int)((ulonglong)
                ((longlong)((int)0x66666667) *
                (longlong)(*(int *)(param_2 + 0x20) - *(int *)(param_2 + 0x1c))) >> 0x20);
  *(uint *)(iVar2 + 0x10) = *piVar9 + uVar10 * 0x14;
  *(int *)(iVar2 + 0xc) = *piVar9 + ((iVar3 >> 3) - (iVar3 >> 0x1f)) * 0x14;
  *(undefined4 *)(iVar2 + 0x14) = *(undefined4 *)(param_2 + 0x28);
  iVar2 = sub_main_002AD720(iVar2 + 0x18,param_2 + 0x2c);
  *(undefined4 *)(iVar2 + -0x1c) = ((int)data_005D7678);
  *(undefined4 *)(iVar2 + -0x2c) = ((int)data_005D9DD0);
  return;
}

