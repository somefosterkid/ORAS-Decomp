//@flags: fpreg
//! 0x0021319C sub_main_0021319C
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int _ZN31Unk_main_vtable_005D7688_MemberD1Ev(...);
extern "C" ulonglong sub_main_0030182C(void *);
extern u8 data_005D6184[];
extern u8 data_005D645C[];
extern "C" undefined8 sub_main_0024DD10(...);
extern "C" undefined4 sub_main_0024DA38(...);
extern "C" undefined8 sub_main_0024DD0C(...);
extern u8 data_005D8760[];
extern "C" int sub_main_0021319C(u8 *param_1)
{
  int *piVar1;
  uint uVar2;
  s8 iVar3;
  uint xo_r1;
  ulonglong xo_r1_00_64;
  int iVar4;
  uint uVar5;
  uint uVar6;
  undefined8 uVar7;
  int iVar3_s;
  
  iVar3_s = *(int *)(param_1 + 4);
  uVar6 = 0;
  if (*(int *)(param_1 + 8) - iVar3_s >> 2 != 0) {
    do {
      piVar1 = *(int **)(iVar3_s + uVar6 * 4);
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 4))(piVar1);
      }
      piVar1 = *(int **)(*(int *)(param_1 + 0x10) + uVar6 * 4);
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 4))(piVar1);
      }
      iVar3 = *(int *)(param_1 + 4);
      uVar6 = uVar6 + 1;
    } while (uVar6 < (uint)(*(int *)(param_1 + 8) - iVar3 >> 2));
  }
  if (*(int **)(param_1 + 0x1c) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x1c) + 4))(*(int **)(param_1 + 0x1c));
  }
  iVar3_s = _ZN31Unk_main_vtable_005D7688_MemberD1Ev(param_1 + 0x50);
  iVar3_s = _ZN31Unk_main_vtable_005D7688_MemberD1Ev(iVar3_s + -0x18);
  uVar7 = _ZN31Unk_main_vtable_005D7688_MemberD1Ev(iVar3_s + -0x18);
  uVar6 = (uint)((ulonglong)uVar7 >> 0x20);
  iVar3 = (int)uVar7;
  uVar2 = *(uint *)(iVar3 + -0x10);
  uVar5 = *(uint *)(iVar3 + -0xc);
  if (uVar2 < uVar5) {
    uVar6 = uVar5 - uVar2;
  }
  if (uVar2 < uVar5) {
    uVar6 = uVar6 << 0x1d;
  }
  if (!(uVar2 < uVar5)) {
    uVar6 = 0;
  }
  else {
    uVar6 = uVar6 >> 0x1f;
  }
  uVar6 = uVar6 + 1;
  if ((int)uVar6 < ((int)(uVar5 - uVar2) >> 2) + 1) {
    do {
      uVar6 = uVar6 + 2;
    } while ((int)uVar6 < ((int)(uVar5 - uVar2) >> 2) + 1);
  }
  if (uVar2 != 0) {
    if (!(*(code **)(uVar2 - 8) == (code *)0x0)) {
      (**(code **)(uVar2 - 8))();
      uVar6 = xo_r1;
    }
    else {
      xo_r1_00_64 = sub_main_0030182C(0);
      uVar6 = (u32)(xo_r1_00_64 >> 32);
    }
  }
  uVar2 = *(uint *)(iVar3 + -0x1c);
  uVar5 = *(uint *)(iVar3 + -0x18);
  if (uVar2 < uVar5) {
    uVar6 = uVar5 - uVar2;
  }
  if (uVar2 < uVar5) {
    uVar6 = uVar6 << 0x1d;
  }
  if (!(uVar2 < uVar5)) {
    uVar6 = 0;
  }
  else {
    uVar6 = uVar6 >> 0x1f;
  }
  iVar4 = uVar6 + 1;
  if (iVar4 < ((int)(uVar5 - uVar2) >> 2) + 1) {
    do {
      iVar4 = iVar4 + 2;
    } while (iVar4 < ((int)(uVar5 - uVar2) >> 2) + 1);
  }
  if (uVar2 != 0) {
    if (!(*(code **)(uVar2 - 8) == (code *)0x0)) {
      (**(code **)(uVar2 - 8))();
    }
    else {
      sub_main_0030182C(0);
    }
  }
  return iVar3 + -0x20;
}

