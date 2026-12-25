//! 0x001F5220 sub_main_001F5220
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;

//! 0x001F5220 sub_main_001F5220
extern "C" int sub_main_001F5220(s32 unused2, s32 unused1, s32 unused, int param_1, int param_2)
{
  int param_2_c2 = param_2;
  int *piStack_20;
  int param_2_c = param_2_c2;
  int iVar1;
  int *piVar2;
  undefined4 auStack_1c [2];
  
  piVar2 = *(int **)(param_1 + 4);
  iVar1 = param_1;
  if (param_2_c == 0) {
    iVar1 = 2;
  }
  if (param_2_c < 0) {
    iVar1 = (param_2_c < -8) ? 0 : 1;
  }
  else if (0 < param_2_c) {
    if (param_2_c <= 8) {
      iVar1 = 3;
    }
    else {
      iVar1 = 4;
    }
  }
  if (piVar2[iVar1 + 3] == 0) {
    auStack_1c[0] = 0;
    iVar1 = (**(code **)(*piVar2 + 0x44))(piVar2,auStack_1c);
    if (iVar1 < 0) { if (0 <= iVar1) { *(int *)(param_1 + 0x18) = param_2_c; iVar1 = 0; } return iVar1; }
    piStack_20 = (int *)0x0;
    iVar1 = (**(code **)(*piVar2 + 0x3c))(piVar2,&piStack_20,auStack_1c[0]);
    if (iVar1 < 0) { if (0 <= iVar1) { *(int *)(param_1 + 0x18) = param_2_c; iVar1 = 0; } return iVar1; }
    iVar1 = (**(code **)(*piStack_20 + 0x18))(piStack_20,param_2_c);
    if (iVar1 < 0) {
      (**(code **)(*piStack_20 + 0x30))(piStack_20);
      { if (0 <= iVar1) { *(int *)(param_1 + 0x18) = param_2_c; iVar1 = 0; } return iVar1; }
    }
    iVar1 = 0;
    if (param_2_c == 0) {
      iVar1 = 2;
    }
    if (param_2_c < 0) {
      iVar1 = (param_2_c < -8) ? 0 : 1;
    }
    else if (0 < param_2_c) {
      if (param_2_c <= 8) {
        iVar1 = 3;
      }
      else {
        iVar1 = 4;
      }
    }
    piVar2[iVar1 + 3] = (int)piStack_20;
  }
  iVar1 = 0;
  if (0 <= iVar1) {
    *(int *)(param_1 + 0x18) = param_2_c;
    iVar1 = 0;
  }
  return iVar1;
}

