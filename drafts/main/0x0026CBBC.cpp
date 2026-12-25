//@flags: O2
//! 0x0026CBBC sub_main_0026CBBC
#include "types.h"
#include "InlineCopy.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 * sub_main_00184910(...);
extern "C" int sub_main_0018BEE4(...);
extern "C" int sub_main_002AE070(int, u8 *);
extern int data_005D63E8;
extern int data_005D9420;
extern int data_005D7850;
extern "C" void sub_main_0026CBBC(undefined4 *param_1,u8 *param_2)
{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  uint uVar4;
  undefined1 *puVar5;
  undefined4 *puVar6;
  undefined1 *puVar7;
  undefined4 *puVar8;
  undefined1 *puVar9;
  uint uVar10;
  
  *param_1 = data_005D63E8;
  { u8 *sb0 = param_2 + 0xC; CopyBlockTo<u32, 3>((u32 *) &param_1[1], (const u32 *) &*(undefined4 *)(param_2 + 4));
  *(undefined2 *)(param_1 + 4) = *(undefined2 *)(sb0 + 0x4);
  *(undefined2 *)((int)param_1 + 0x12) = *(undefined2 *)(sb0 + 0x6);
  CopyBlockTo<u32, 4>((u32 *) &param_1[5], (const u32 *) &*(undefined4 *)(sb0 + 0x8)); }
  iVar1 = sub_main_0018BEE4(param_1 + 9,param_2 + 0x24);
  *(undefined4 *)(iVar1 + -0x24) = data_005D9420;
  *(undefined4 *)(iVar1 + 8) = *(undefined4 *)(param_2 + 0x2c);
  iVar1 = sub_main_0018BEE4(iVar1 + 0xc,param_2 + 0x30);
  *(undefined4 *)(iVar1 + 8) = 0;
  *(undefined4 *)(iVar1 + 0xc) = 0;
  *(undefined4 *)(iVar1 + 0x10) = 0;
  uVar10 = *(int *)(param_2 + 0x3c) - *(int *)(param_2 + 0x38) >> 2;
  uVar4 = 0x20;
  if (0x20 <= uVar10) {
    uVar4 = uVar10;
  }
  puVar2 = (undefined4 *)sub_main_00184910(uVar4 << 2);
  *(int *)(iVar1 + 8) = (int)puVar2;
  puVar8 = *(undefined4 **)(param_2 + 0x3c);
  for (puVar6 = *(undefined4 **)(param_2 + 0x38); puVar6 != puVar8; puVar6 = puVar6 + 1) {
    if (puVar2 != (undefined4 *)0x0) {
      *puVar2 = *puVar6;
    }
    puVar2 = puVar2 + 1;
  }
  iVar3 = *(int *)(iVar1 + 8);
  *(int *)(iVar1 + 0xc) = iVar3 + (*(int *)(param_2 + 0x3c) - *(int *)(param_2 + 0x38) >> 2) * 4;
  *(uint *)(iVar1 + 0x10) = iVar3 + uVar4 * 4;
  *(undefined4 *)(iVar1 + 0x14) = 0;
  *(int *)(iVar1 + 0x18) = 0;
  *(undefined4 *)(iVar1 + 0x1c) = 0;
  uVar4 = *(int *)(param_2 + 0x48) - *(int *)(param_2 + 0x44);
  if (0x20 <= uVar4) {
    uVar10 = uVar4;
  } else {
    uVar10 = 0x20;
  }
  puVar5 = (undefined1 *)sub_main_00184910(uVar10);
  *(int *)(iVar1 + 0x14) = (int)puVar5;
  puVar9 = *(undefined1 **)(param_2 + 0x48);
  for (puVar7 = *(undefined1 **)(param_2 + 0x44); puVar7 != puVar9; puVar7 = puVar7 + 1) {
    if (puVar5 != (undefined1 *)0x0) {
      *puVar5 = *puVar7;
    }
    puVar5 = puVar5 + 1;
  }
  iVar3 = *(int *)(iVar1 + 0x14);
  *(int *)(iVar1 + 0x18) = (*(int *)(param_2 + 0x48) - *(int *)(param_2 + 0x44)) + iVar3;
  *(uint *)(iVar1 + 0x1c) = iVar3 + uVar10;
  iVar1 = sub_main_002AE070(iVar1 + 0x20,param_2 + 0x50);
  iVar1 = sub_main_002AE070(iVar1 + 8,param_2 + 0x58);
  CopyBlockTo<u32, 2>((u32 *) &*(undefined4 *)(iVar1 + 8), (const u32 *) &*(undefined4 *)(param_2 + 0x60));
  *(undefined4 *)(iVar1 + -0x58) = data_005D7850;
  return;
}

