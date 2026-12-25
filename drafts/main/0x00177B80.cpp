//@flags: fpreg
//! 0x00177B80 sub_main_00177B80
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_00160F18(...);
extern "C" undefined4 * sub_main_00171F74(...);
extern "C" int sub_main_00179C10(...);
extern "C" int sub_main_00184910(...);
extern u8 data_005D9C18[];
extern undefined4 data_005DA37C;
extern "C" void sub_main_00177B80(int *param_1,int param_2,int param_3)
{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  undefined4 *puVar5;
  int iVar6;
  uint uVar7;
  undefined4 *puVar8;
  int iVar9;
  
  uVar2 = ((undefined4)data_005D9C18);
  uVar1 = data_005DA37C;
  iVar9 = param_1[1];
  iVar6 = (int)((ulonglong)((longlong)((int)0x2E8BA2E9) * (longlong)(param_1[2] - *param_1)) >> 0x20);
  uVar7 = (iVar6 >> 3) - (iVar6 >> 0x1f);
  iVar3 = (int)((ulonglong)((longlong)((int)0x2E8BA2E9) * (longlong)(iVar9 - *param_1)) >> 0x20);
  iVar6 = iVar3 >> 3;
  uVar4 = iVar6 - (iVar3 >> 0x1f);
  if (uVar4 < uVar7) {
    param_1[1] = iVar9 + 0x2c;
    iVar3 = iVar9;
    if (iVar9 != 0) {
      puVar5 = (undefined4 *)sub_main_00171F74(iVar9,iVar9 + -0x2c,uVar7,iVar6,param_1,param_2);
      *puVar5 = uVar1;
      *(undefined1 *)(puVar5 + 10) = *(undefined1 *)(iVar9 + -4);
      *puVar5 = uVar2;
    }
    while (param_2 != iVar3 + -0x2c) {
      *(undefined4 *)(iVar9 + -0x28) = *(undefined4 *)(iVar3 + -0x54);
      sub_main_00179C10(iVar9 + -0x24,iVar3 + -0x50);
      *(undefined1 *)(iVar9 + -4) = *(undefined1 *)(iVar3 + -0x30);
      iVar9 = iVar9 + -0x2c;
      iVar3 = iVar3 + -0x2c;
    }
    *(undefined4 *)(param_2 + 4) = *(undefined4 *)(param_3 + 4);
    sub_main_00179C10(param_2 + 8,param_3 + 8);
    *(undefined1 *)(param_2 + 0x28) = *(undefined1 *)(param_3 + 0x28);
    return;
  }
  uVar7 = uVar4 + (uVar4 >> 1) + (uVar4 >> 3);
  if (uVar7 < uVar4 + 0x20) {
    uVar7 = uVar4 + 0x20;
  }
  iVar3 = sub_main_00184910(uVar7 * 0x2c);
  iVar9 = iVar3;
  for (iVar6 = *param_1; iVar6 != param_2; iVar6 = iVar6 + 0x2c) {
    if (iVar9 != 0) {
      puVar5 = (undefined4 *)sub_main_00171F74(iVar9,iVar6);
      *puVar5 = uVar1;
      *(undefined1 *)(puVar5 + 10) = *(undefined1 *)(iVar6 + 0x28);
      *puVar5 = uVar2;
    }
    iVar9 = iVar9 + 0x2c;
  }
  iVar6 = (int)((ulonglong)((longlong)((int)0x2E8BA2E9) * (longlong)(param_2 - *param_1)) >> 0x20);
  iVar6 = iVar3 + ((iVar6 >> 3) - (iVar6 >> 0x1f)) * 0x2c;
  if (iVar6 != 0) {
    puVar5 = (undefined4 *)sub_main_00171F74(iVar6,param_3);
    *puVar5 = uVar1;
    *(undefined1 *)(puVar5 + 10) = *(undefined1 *)(param_3 + 0x28);
    *puVar5 = uVar2;
  }
  iVar9 = param_1[1];
  iVar6 = (int)((ulonglong)((longlong)((int)0x2E8BA2E9) * (longlong)(param_2 - *param_1)) >> 0x20);
  iVar6 = iVar3 + ((iVar6 >> 3) - (iVar6 >> 0x1f)) * 0x2c;
  for (; param_2 != iVar9; param_2 = param_2 + 0x2c) {
    iVar6 = iVar6 + 0x2c;
    if (iVar6 != 0) {
      puVar5 = (undefined4 *)sub_main_00171F74(iVar6,param_2);
      *puVar5 = uVar1;
      *(undefined1 *)(puVar5 + 10) = *(undefined1 *)(param_2 + 0x28);
      *puVar5 = uVar2;
    }
  }
  puVar5 = (undefined4 *)*param_1;
  puVar8 = (undefined4 *)param_1[1];
  iVar6 = (int)((ulonglong)((longlong)((int)0x2E8BA2E9) * (longlong)((int)puVar8 - (int)puVar5)) >> 0x20
               );
  for (; puVar5 != puVar8; puVar5 = puVar5 + 0xb) {
    (**(code **)*puVar5)(puVar5);
  }
  sub_main_00160F18(*param_1);
  *param_1 = iVar3;
  param_1[1] = iVar3 + ((iVar6 >> 3) - (iVar6 >> 0x1f)) * 0x2c + 0x2c;
  param_1[2] = iVar3 + uVar7 * 0x2c;
  return;
}

