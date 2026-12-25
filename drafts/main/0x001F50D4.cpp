//! 0x001F50D4 sub_main_001F50D4
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;

//! 0x001F50D4 sub_main_001F50D4
extern "C" int sub_main_001F50D4(s32 unused3, s32 unused2, s32 unused1, s32 unused, int *param_1, int param_2)
{
  int iVar1;
  int *param_1_c = param_1;
  int iVar2;
  undefined8 uVar3;
  int *piStack_18;
  undefined4 uStack_14;
  
  iVar1 = param_2;
  if (param_2 == 0) {
    iVar1 = 2;
  }
  if (param_2 < 0) {
    iVar1 = (param_2 < -8) ? 0 : 1;
  }
  else if (0 < param_2) {
    if (param_2 <= 8) {
      iVar1 = 3;
    }
    else {
      iVar1 = 4;
    }
  }
  if (param_1_c[iVar1 + 3] == 0) {
    uStack_14 = 0;
    iVar1 = (**(code **)(*param_1_c + 0x44))(param_1_c,&uStack_14);
    if (iVar1 < 0) { if (0 <= iVar1) { param_1_c[1] = param_2; iVar1 = 0; } return iVar1; }
    piStack_18 = (int *)0x0;
    iVar1 = (**(code **)(*param_1_c + 0x3c))(param_1_c,&piStack_18,uStack_14);
    if (iVar1 < 0) { if (0 <= iVar1) { param_1_c[1] = param_2; iVar1 = 0; } return iVar1; }
    uVar3 = (**(code **)(*piStack_18 + 0x18))(piStack_18,param_2);
    iVar2 = (int)((ulonglong)uVar3 >> 0x20);
    iVar1 = (int)uVar3;
    if (iVar1 < 0) {
      (**(code **)(*piStack_18 + 0x30))();
      { if (0 <= iVar1) { param_1_c[1] = param_2; iVar1 = 0; } return iVar1; }
    }
    if (param_2 == 0) {
      iVar2 = 2;
    }
    if (param_2 < 0) {
      if (!(param_2 < -8)) {
        iVar2 = 1;
      } else {
        iVar2 = 0;
      }
    }
    else if (0 < param_2) {
      if (param_2 <= 8) {
        iVar2 = 3;
      }
      else {
        iVar2 = 4;
      }
    }
    param_1_c[iVar2 + 3] = (int)piStack_18;
  }
  iVar1 = 0;
  if (0 <= iVar1) {
    param_1_c[1] = param_2;
    iVar1 = 0;
  }
  return iVar1;
}

