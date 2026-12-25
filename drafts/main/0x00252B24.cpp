//! 0x00252B24 sub_main_00252B24
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_0015EC24(...);
extern "C" void sub_main_0017E9BC(int);
extern "C" void sub_main_0017EA10(int);
extern "C" undefined8 sub_main_00300CDC(...);
extern int data_00252CD8;
extern int data_00252CDC;
extern "C" void sub_main_00252B24(int *param_1,u8 *param_2,undefined1 *param_3,uint *param_4,uint param_5)
{
  uint *puVar1;
  undefined4 xo_r1;
  undefined1 *puVar2;
  int iVar3;
  int iVar4; u8 *iVar4_p;
  int iVar5;
  uint uVar6;
  int *piVar7;
  int iVar8;
  undefined1 *puVar9;
  undefined1 *puVar10;
  uint auStack_2c [2];
  
  iVar4_p = param_2 + 0x105c;
  sub_main_0017E9BC(iVar4_p);
  if ((*(char *)(param_2 + 0xc) != '\0') && (*(char *)(param_2 + 0x108f) == '\0')) {
    *param_4 = 0;
    iVar3 = data_00252CDC;
    iVar5 = data_00252CD8;
    sub_main_0017EA10(iVar4_p);
    *param_1 = iVar5;
    param_1[1] = iVar3;
    param_1[2] = 0x6f;
    return;
  }
  iVar5 = *(int *)(param_2 + 0x1050);
  if (iVar5 < 0) {
    iVar8 = *(int *)(param_2 + 0x1054);
    iVar3 = *(int *)(param_2 + 0x1058);
    sub_main_0017EA10(iVar4_p);
    param_1[2] = iVar3;
    *param_1 = iVar5;
    param_1[1] = iVar8;
    return;
  }
  auStack_2c[0] = *(uint *)(*(int *)(param_2 + 0x109c) + 0x18);
  puVar1 = auStack_2c;
  if (param_5 < auStack_2c[0]) {
    puVar1 = (uint *)register0x00000054;
  }
  puVar9 = (undefined1 *)*puVar1;
  *param_4 = (uint)puVar9;
  iVar3 = data_00252CDC;
  iVar5 = data_00252CD8;
  if (puVar9 == (undefined1 *)0x0) {
    iVar8 = 0x6f;
    sub_main_0017EA10(iVar4_p);
    piVar7 = param_1 + 1;
    *param_1 = iVar5;
    goto LAB_00252ab8;
  }
  iVar5 = *(int *)(param_2 + 0x109c);
  puVar10 = (undefined1 *)(*(int *)(iVar5 + 0x1c) - *(int *)(iVar5 + 0x14));
  puVar2 = (undefined1 *)register0x00000054;
  if (puVar9 < puVar10) {
    puVar2 = puVar9;
  }
  iVar3 = *(int *)(iVar5 + 4) + *(int *)(iVar5 + 0x14);
  if (puVar9 < puVar10) {
LAB_00252a6c:
    sub_main_00300CDC(param_3,iVar3,puVar2);
  }
  else {
    sub_main_00300CDC(param_3,iVar3,puVar10);
    puVar2 = puVar9 + -(int)puVar10;
    if (puVar2 != (undefined1 *)0x0) {
      iVar3 = *(int *)(iVar5 + 4);
      param_3 = param_3 + (int)puVar10;
      goto LAB_00252a6c;
    }
  }
  iVar5 = *(int *)(param_2 + 0x109c);
  uVar6 = *param_4;
  sub_main_0015EC24(*(int *)(iVar5 + 0x14) + uVar6,*(undefined4 *)(iVar5 + 0x1c));
  *(undefined4 *)(iVar5 + 0x14) = xo_r1;
  iVar8 = data_00252CDC;
  *(uint *)(iVar5 + 0x18) = *(int *)(iVar5 + 0x18) - uVar6;
  iVar3 = data_00252CD8;
  sub_main_0017EA10(iVar4_p);
  param_1[2] = 0x6f;
  piVar7 = param_1;
LAB_00252ab8:
  *piVar7 = iVar3;
  piVar7[1] = iVar8;
  return;
}

