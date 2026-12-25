//@flags: O2
//! 0x002416B8 sub_main_002416B8
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined8 sub_main_0015EC24(...);
extern "C" undefined4 * sub_main_00184910(u32 size);
extern "C" undefined4 *sub_main_0018B1A0(u8 *, int);
extern "C" undefined4 sub_main_002A2318(...);
extern undefined4 data_005D831C[];
extern "C" int * sub_main_002416B8(u8 *param_1,uint param_2,undefined4 param_3)
{
  undefined4 *puVar1;
  int iVar2; undefined4 *iVar2_p; undefined4 *iVar2_p2;
  uint *puVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  undefined4 xo_r1;
  int *piVar7;
  uint uVar8;
  uint auStack_28 [2];
  
  puVar1 = (undefined4 *)sub_main_0018B1A0(param_1 + 4,0x200000);
  *(undefined4 * *)puVar1 = data_005D831C;
  *(undefined1 *)(puVar1 + 0xb) = 2;
  piVar7 = (int *)(puVar1 + -1);
  puVar1[0xc] = 0;
  iVar2_p = sub_main_00184910(0x20);
  if (iVar2_p != 0) {
    *(undefined4 *)((u8 *)iVar2_p + 4) = 0;
    *(undefined4 *)((u8 *)iVar2_p + 8) = 0;
    *(undefined4 *)((u8 *)iVar2_p + 0xc) = 0;
    puVar3 = auStack_28;
    if (param_2 < 0x20) {
      puVar3 = auStack_28 + 1;
    }
    auStack_28[0] = param_2;
    auStack_28[1] = 0x20;
    uVar8 = *puVar3;
    puVar1 = (undefined4 *)sub_main_00184910(uVar8 << 2);
    *(int *)((u8 *)iVar2_p + 4) = (int)puVar1;
    for (uVar6 = auStack_28[0]; uVar6 != 0; uVar6 = uVar6 - 1) {
      if (puVar1 != (undefined4 *)0x0) {
        *puVar1 = 0;
      }
      puVar1 = puVar1 + 1;
    }
    iVar4 = *(int *)((u8 *)iVar2_p + 4);
    *(uint *)((u8 *)iVar2_p + 0xc) = iVar4 + uVar8 * 4;
    *(uint *)((u8 *)iVar2_p + 8) = iVar4 + auStack_28[0] * 4;
    *(undefined4 *)((u8 *)iVar2_p + 0x10) = 0;
    *(undefined4 *)((u8 *)iVar2_p + 0x14) = 0;
    *(undefined4 *)((u8 *)iVar2_p + 0x18) = 0;
    *(uint *)((u8 *)iVar2_p + 0x1c) = param_2;
  }
  uVar6 = 0;
  *(undefined4 * *)piVar7 = iVar2_p;
  if (param_2 != 0) {
    do {
      iVar2_p2 = sub_main_00184910(0x20);
      uVar5 = 0;
      if (iVar2_p2 != 0) {
        uVar5 = sub_main_002A2318(iVar2_p2,param_3);
      }
      iVar2 = *piVar7;
      *(undefined4 *)(*(int *)(iVar2 + 4) + *(int *)(iVar2 + 0x10) * 4) = uVar5;
      { int sb0 = iVar2 + 0x4; sub_main_0015EC24(*(int *)(sb0 + 0xC) + 1,*(undefined4 *)(iVar2 + 0x1c));
      *(undefined4 *)(sb0 + 0xC) = xo_r1; }
      uVar6 = uVar6 + 1;
      *(int *)(iVar2 + 0x18) = *(int *)(iVar2 + 0x18) + 1;
    } while (uVar6 < param_2);
  }
  return piVar7;
}

