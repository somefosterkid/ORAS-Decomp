//! 0x0026C2B4 sub_main_0026C2B4
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_0030182C(int, int);
extern "C" void sub_main_004D39B8(...);
extern int data_0026C210;
extern "C" void sub_main_0026C2B4(undefined4 param_1,undefined4 param_2,uint param_3)
{
  uint uVar1;
  int iVar2;
  int iVar3;
  uint uStack_20[5];
  uint uStack_1c;
  undefined4 uStack_18;
  
  iVar3 = data_0026C210;
  if (*(int *)(data_0026C210 + 0x1d0) != 0) {
    uStack_20[0] = 0;
    uStack_1c = 0;
    uStack_18 = 0;
    sub_main_004D39B8(*(int *)(data_0026C210 + 0x1d0),&uStack_20[0], 0, 0);
    for (uVar1 = uStack_20[0]; uStack_1c != uVar1; uVar1 = uVar1 + 0x20) {
    }
    if (uStack_20[0] < uStack_1c) {
      param_3 = uStack_1c - uStack_20[0];
    }
    if (uStack_20[0] < uStack_1c) {
      param_3 = param_3 << 0x1a;
    }
    if (uStack_20[0] < uStack_1c) {
      param_3 = param_3 >> 0x1f;
    }
    else {
      param_3 = 0;
    }
    for (iVar2 = param_3 + 1; iVar2 < ((int)(uStack_1c - uStack_20[0]) >> 5) + 1; iVar2 = iVar2 + 2) {
    }
    if (uStack_20[0] != 0) {
      if (*(code **)(uStack_20[0] - 8) == (code *)0x0) {
        sub_main_0030182C(0, 0);
      }
      else {
        (**(code **)(uStack_20[0] - 8))();
      }
    }
  }
  if (*(int *)(iVar3 + 0x1d4) != 0) {
    uStack_20[0] = 0;
    uStack_1c = 0;
    uStack_18 = 0;
    sub_main_004D39B8(*(int *)(iVar3 + 0x1d4),&uStack_20[0], 0, 0);
    for (uVar1 = uStack_20[0]; uStack_1c != uVar1; uVar1 = uVar1 + 0x20) {
    }
    if (uStack_20[0] < uStack_1c) {
      param_3 = uStack_1c - uStack_20[0];
    }
    if (uStack_20[0] < uStack_1c) {
      param_3 = param_3 << 0x1a;
    }
    if (uStack_20[0] < uStack_1c) {
      param_3 = param_3 >> 0x1f;
    }
    else {
      param_3 = 0;
    }
    for (iVar3 = param_3 + 1; iVar3 < ((int)(uStack_1c - uStack_20[0]) >> 5) + 1; iVar3 = iVar3 + 2) {
    }
    if (uStack_20[0] != 0) {
      if (*(code **)(uStack_20[0] - 8) == (code *)0x0) {
        sub_main_0030182C(0, 0);
        return;
      }
      (**(code **)(uStack_20[0] - 8))();
    }
  }
  return;
}

