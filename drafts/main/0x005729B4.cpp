//@flags: fpreg
//! 0x005729B4 sub_main_005729B4
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_00160F18(...);
extern "C" int sub_main_0017F424(undefined4 *, int);
extern "C" int sub_main_00184910(int param_1);
extern "C" undefined4 *sub_main_0018BEE4(int, int);
extern "C" int * sub_main_005729B4(int *param_1,int *param_2)
{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  
  if (param_2 == param_1) {
    return param_1;
  }
  iVar4 = *param_2;
  iVar7 = param_2[1];
  puVar5 = (undefined4 *)*param_1;
  uVar1 = iVar7 - iVar4 >> 3;
  if ((uint)(param_1[2] - (int)puVar5 >> 3) < uVar1) {
    uVar2 = param_1[1] - (int)puVar5 >> 3;
    uVar9 = uVar2 + (uVar2 >> 1) + (uVar2 >> 3);
    if (uVar9 < uVar2 + 0x20) {
      uVar9 = uVar2 + 0x20;
    }
    if (uVar9 <= uVar1) {
      uVar9 = uVar1;
    }
    iVar3 = sub_main_00184910(uVar9 << 3);
    iVar8 = param_2[1];
    iVar7 = iVar3;
    for (iVar4 = *param_2; iVar4 != iVar8; iVar4 = iVar4 + 8) {
      if (iVar7 != 0) {
        sub_main_0018BEE4(iVar7,iVar4);
      }
      iVar7 = iVar7 + 8;
    }
    puVar6 = (undefined4 *)param_1[1];
    for (puVar5 = (undefined4 *)*param_1; puVar5 != puVar6; puVar5 = puVar5 + 2) {
      (**(code **)*puVar5)(puVar5);
    }
    sub_main_00160F18(*param_1);
    *param_1 = iVar3;
    param_1[1] = (param_2[1] - *param_2 & 0xfffffff8U) + iVar3;
    param_1[2] = iVar3 + uVar9 * 8;
  
  return param_1;
} else {
    uVar2 = param_1[1] - (int)puVar5 >> 3;
    if (uVar2 < uVar1) {
      iVar7 = iVar4 + uVar2 * 8;
      for (; iVar4 != iVar7; iVar4 = iVar4 + 8) {
        sub_main_0017F424(puVar5,iVar4);
        puVar5 = puVar5 + 2;
      }
      param_1[1] = (param_2[1] - *param_2 & 0xfffffff8U) + *param_1;
      iVar3 = param_2[1];
      iVar4 = *param_1 + uVar2 * 8;
      for (iVar7 = *param_2 + uVar2 * 8; iVar7 != iVar3; iVar7 = iVar7 + 8) {
        if (iVar4 != 0) {
          sub_main_0018BEE4(iVar4,iVar7);
        }
        iVar4 = iVar4 + 8;
      }
    }
    else {
      for (; iVar4 != iVar7; iVar4 = iVar4 + 8) {
        sub_main_0017F424(puVar5,iVar4);
        puVar5 = puVar5 + 2;
      }
      puVar6 = (undefined4 *)param_1[1];
      for (; puVar5 != puVar6; puVar5 = puVar5 + 2) {
        (**(code **)*puVar5)(puVar5);
      }
      iVar4 = (param_2[1] - *param_2 & 0xfffffff8U) + *param_1;
      param_1[1] = iVar4;
      param_1[2] = iVar4;
    }
  
  return param_1;
}}

