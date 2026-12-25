//@flags: fpreg
//! 0x002653F0 sub_main_002653F0
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined8 sub_main_0015EC24(...);
extern "C" ulonglong sub_main_0030182C(void *);
extern int data_005D645C;
extern uint data_005D6184;
extern "C" u8 *sub_main_002653F0(u8 *param_1)
{
  int iVar1;
  s8 uVar2;
  code *pcVar3;
  undefined4 xo_r1;
  uint uVar4;
  uint xo_r1_00;
  ulonglong xo_r1_01_64;
  uint uVar5;
  
  while (*(int *)(param_1 + 0x3c) != 0) {
    iVar1 = *(int *)(*(int *)(param_1 + 0x28) + *(int *)(param_1 + 0x38) * 4);
    if (iVar1 != 0) {
      pcVar3 = *(code **)(iVar1 + -8);
      if (!(pcVar3 == (code *)0x0)) {
        (*pcVar3)();
      }
      else {
        sub_main_0030182C(0);
      }
    }
    sub_main_0015EC24(*(int *)(param_1 + 0x38) + 1,*(undefined4 *)(param_1 + 0x40));
    *(undefined4 *)(param_1 + 0x38) = xo_r1;
    *(int *)(param_1 + 0x3c) = *(int *)(param_1 + 0x3c) + -1;
  }
  *(undefined4 *)(param_1 + 0x4c) = data_005D645C;
  uVar4 = data_005D6184;
  *(uint *)(param_1 + 0x50) = data_005D6184;
  uVar2 = *(uint *)(param_1 + 0x28);
  uVar5 = *(uint *)(param_1 + 0x2c);
  if (uVar2 < uVar5) {
    uVar4 = uVar5 - uVar2;
  }
  if (uVar2 < uVar5) {
    uVar4 = uVar4 << 0x1d;
  }
  if (!(uVar2 < uVar5)) {
    uVar4 = 0;
  }
  else {
    uVar4 = uVar4 >> 0x1f;
  }
  uVar4 = uVar4 + 1;
  if ((int)uVar4 < ((int)(uVar5 - uVar2) >> 2) + 1) {
    do {
      uVar4 = uVar4 + 2;
    } while ((int)uVar4 < ((int)(uVar5 - uVar2) >> 2) + 1);
  }
  if (uVar2 != 0) {
    if (!(*(code **)(uVar2 - 8) == (code *)0x0)) {
      (**(code **)(uVar2 - 8))();
      uVar4 = xo_r1_00;
    }
    else {
      xo_r1_01_64 = sub_main_0030182C(0);
      uVar4 = (u32)(xo_r1_01_64 >> 32);
    }
  }
  uVar2 = *(uint *)(param_1 + 8);
  uVar5 = *(uint *)(param_1 + 0xc);
  if (uVar2 < uVar5) {
    uVar4 = uVar5 - uVar2;
  }
  if (uVar2 < uVar5) {
    uVar4 = uVar4 << 0x1d;
  }
  if (!(uVar2 < uVar5)) {
    uVar4 = 0;
  }
  else {
    uVar4 = uVar4 >> 0x1f;
  }
  iVar1 = uVar4 + 1;
  if (iVar1 < ((int)(uVar5 - uVar2) >> 2) + 1) {
    do {
      iVar1 = iVar1 + 2;
    } while (iVar1 < ((int)(uVar5 - uVar2) >> 2) + 1);
  }
  if (uVar2 != 0) {
    if (!(*(code **)(uVar2 - 8) == (code *)0x0)) {
      (**(code **)(uVar2 - 8))();
    }
    else {
      sub_main_0030182C(0);
    }
  }
  return param_1;
}

