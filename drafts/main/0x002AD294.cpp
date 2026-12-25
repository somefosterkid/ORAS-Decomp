//@flags: O2
//! 0x002AD294 sub_main_002AD294
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 * sub_main_00184910(int param_1);
extern int data_005D9B54;
extern "C" int * sub_main_002AD294(int *param_1,int *param_2)
{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 *puVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  undefined4 uVar10;
  
  *param_1 = 0;
  param_1[1] = 0;
  iVar7 = data_005D9B54;
  param_1[2] = 0;
  iVar5 = (int)((ulonglong)((longlong)data_005D9B54 * (longlong)(param_2[1] - *param_2)) >> 0x20);
  uVar8 = (iVar5 >> 4) - (iVar5 >> 0x1f);
  if (uVar8 < 0x20) {
    uVar8 = 0x20;
  }
  puVar6 = (undefined4 *)sub_main_00184910(uVar8 * 0x28);
  *param_1 = (int)puVar6;
  uVar4 = ((undefined4)0x1AFFFFF8);
  uVar3 = ((undefined4)0xE1540005);
  uVar2 = ((undefined4)0xE2844020);
  uVar1 = ((undefined4)0xE12FFF31);
  iVar9 = param_2[1];
  for (iVar5 = *param_2; iVar5 != iVar9; iVar5 = iVar5 + 0x28) {
    if (puVar6 != (undefined4 *)0x0) {
      *puVar6 = uVar1;
      *(undefined1 *)(puVar6 + 1) = *(undefined1 *)(iVar5 + 4);
      puVar6[2] = uVar2;
      uVar10 = *(undefined4 *)(iVar5 + 0x14);
      puVar6[4] = *(undefined4 *)(iVar5 + 0x10);
      puVar6[5] = uVar10;
      puVar6[6] = *(undefined4 *)(iVar5 + 0x18);
      uVar10 = *(undefined4 *)(iVar5 + 0x24);
      puVar6[8] = *(undefined4 *)(iVar5 + 0x20);
      puVar6[9] = uVar10;
      puVar6[2] = uVar3;
      *puVar6 = uVar4;
    }
    puVar6 = puVar6 + 10;
  }
  iVar7 = (int)((ulonglong)((longlong)iVar7 * (longlong)(param_2[1] - *param_2)) >> 0x20);
  param_1[2] = *param_1 + uVar8 * 0x28;
  param_1[1] = *param_1 + ((iVar7 >> 4) - (iVar7 >> 0x1f)) * 0x28;
  return param_1;
}

