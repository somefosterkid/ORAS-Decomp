//@flags: fpregO2
//! 0x002651F4 sub_main_002651F4
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern u8 data_005D50E0[];
extern undefined4 data_005D831C[];
extern "C" undefined8 sub_main_0015EC24(...);
extern "C" undefined4 * sub_main_00184910(u32 size);
extern "C" undefined4 *sub_main_0018B1A0(undefined1 *, int);
extern "C" undefined4 * sub_main_002651F4(undefined1 *param_1,undefined4 param_2,uint param_3)
{
  undefined4 uVar1;
  undefined4 *puVar2;
  int iVar3;
  uint *puVar4;
  int iVar5; undefined4 *iVar5_p;
  uint uVar6;
  undefined4 xo_r1;
  int *piVar7;
  uint uVar8;
  uint auStack_28 [2];
  
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined4 *)(param_1 + 8) = 0;
  *(undefined4 *)(param_1 + 0xc) = 0;
  *(undefined4 *)(param_1 + 0x10) = 0;
  auStack_28[0] = param_3;
  puVar4 = auStack_28;
  if (param_3 < 0x20) {
    puVar4 = auStack_28 + 1;
  }
  auStack_28[1] = 0x20;
  uVar8 = *puVar4;
  puVar2 = (undefined4 *)sub_main_00184910(uVar8 << 2);
  *(undefined4 **)(param_1 + 8) = puVar2;
  for (uVar6 = auStack_28[0]; uVar6 != 0; uVar6 = uVar6 - 1) {
    if (puVar2 != (undefined4 *)0x0) {
      *puVar2 = 0;
    }
    puVar2 = puVar2 + 1;
  }
  iVar3 = *(int *)(param_1 + 8);
  *(uint *)(param_1 + 0x10) = iVar3 + uVar8 * 4;
  *(undefined4 *)(param_1 + 0x14) = 0;
  *(uint *)(param_1 + 0xc) = iVar3 + auStack_28[0] * 4;
  *(undefined4 *)(param_1 + 0x18) = 0;
  *(uint *)(param_1 + 0x20) = param_3;
  *(undefined4 *)(param_1 + 0x1c) = 0;
  piVar7 = (int *)(param_1 + 0x28);
  *piVar7 = 0;
  *(undefined4 *)(param_1 + 0x2c) = 0;
  *(undefined4 *)(param_1 + 0x30) = 0;
  puVar4 = auStack_28 + 1;
  if (0x1f < param_3) {
    puVar4 = auStack_28;
  }
  auStack_28[0] = param_3;
  auStack_28[1] = 0x20;
  uVar8 = *puVar4;
  puVar2 = (undefined4 *)sub_main_00184910(uVar8 << 2);
  *piVar7 = (int)puVar2;
  for (uVar6 = auStack_28[0]; uVar6 != 0; uVar6 = uVar6 - 1) {
    if (puVar2 != (undefined4 *)0x0) {
      *puVar2 = 0;
    }
    puVar2 = puVar2 + 1;
  }
  *(uint *)(param_1 + 0x30) = *piVar7 + uVar8 * 4;
  *(undefined4 *)(param_1 + 0x34) = 0;
  *(uint *)(param_1 + 0x2c) = *piVar7 + auStack_28[0] * 4;
  uVar1 = ((undefined4)0x554);
  *(undefined4 *)(param_1 + 0x38) = 0;
  *(uint *)(param_1 + 0x40) = param_3;
  *(undefined4 *)(param_1 + 0x3c) = 0;
  *(undefined4 *)(param_1 + 0x48) = uVar1;
  *(undefined4 *)(param_1 + 0x44) = 0;
  puVar2 = (undefined4 *)sub_main_0018B1A0(param_1 + 0x4c,0x100000);
  *(undefined4 * *)puVar2 = data_005D831C;
  *(undefined1 *)(puVar2 + 0xb) = 2;
  puVar2[0xc] = 0;
  puVar2[0xd] = param_2;
  if (0 < (int)param_3) {
    param_2 = ((int)data_005D50E0);
  }
  iVar3 = 0;
  if (0 < (int)param_3) {
    do {
      iVar5_p = sub_main_00184910(0x30);
      if (iVar5_p != 0) {
        *(undefined4 *)((u8 *)iVar5_p + 4) = param_2;
        *(undefined4 *)((u8 *)iVar5_p + 8) = 0;
        *(undefined4 *)((u8 *)iVar5_p + 0xc) = 0;
        *(undefined1 *)((u8 *)iVar5_p + 9) = 2;
        *(undefined4 *)((u8 *)iVar5_p + 0x28) = 0;
        *(undefined4 *)((u8 *)iVar5_p + 0x2c) = 0;
      }
      *(undefined4 * *)(puVar2[-9] + puVar2[-6] * 4) = iVar5_p;
      sub_main_0015EC24(puVar2[-6] + 1,puVar2[-3]);
      puVar2[-6] = xo_r1;
      iVar3 = iVar3 + 1;
      puVar2[-4] = puVar2[-4] + 1;
    } while (iVar3 < (int)param_3);
  }
  puVar2[0xe] = 0;
  puVar2[0xf] = 0;
  return puVar2 + -0x13;
}

