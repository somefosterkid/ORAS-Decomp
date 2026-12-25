//! DllGts:0x00015CE8 sub_DllGts_00015CE8
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllGts_000003CC(u8 *, int);
extern "C" undefined4 sub_DllGts_00015CE8(u8 *param_1,int param_2)
{
  undefined4 uVar1;
  int *piVar2;
  code *pcVar3;
  
  if (param_2 == 0x90) {
    uVar1 = 6;
  }
  else if (param_2 <= 0x90) {
    if (param_2 == 0x8c) {
      uVar1 = 1;
    }
    else if (param_2 == 0x8d) {
      uVar1 = 2;
    }
    else if (param_2 == 0x8e) {
      uVar1 = 4;
    }
    else {
      if (param_2 != 0x8f) goto LAB_00015d58;
      uVar1 = 5;
    }
  }
  else if (param_2 == 0x94) {
    uVar1 = 7;
  }
  else if (param_2 == 0x98) {
    uVar1 = 8;
  }
  else if (param_2 == 0xee) {
    uVar1 = 3;
  }
  else {
LAB_00015d58:
    uVar1 = 0;
  }
  switch(uVar1) {
  case 1:
    piVar2 = *(int **)(param_1 + 0x90);
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 8))(piVar2,0);
      sub_DllGts_000003CC(param_1,0);
    }
    break;
  case 2:
    if (*(int *)(param_1 + 0x90) == 0) {
      return 0;
    }
    sub_DllGts_000003CC(param_1,0);
    piVar2 = *(int **)(param_1 + 0x90);
    pcVar3 = *(code **)(*piVar2 + 8);
    uVar1 = 1;
    { (*pcVar3)(piVar2,uVar1); break; }
  case 3:
    piVar2 = *(int **)(param_1 + 0x90);
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 8))(piVar2,2);
      sub_DllGts_000003CC(param_1,0);
    }
    break;
  case 4:
    piVar2 = *(int **)(param_1 + 0x90);
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 8))(piVar2,3);
      sub_DllGts_000003CC(param_1,0);
    }
    break;
  case 5:
    piVar2 = *(int **)(param_1 + 0x90);
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 8))(piVar2,4);
      sub_DllGts_000003CC(param_1,0);
    }
    break;
  case 6:
    if (*(int **)(param_1 + 0x90) != (int *)0x0) {
      (**(code **)(**(int **)(param_1 + 0x90) + 4))(*(int **)(param_1 + 0x90));
    }
    break;
  case 7:
    piVar2 = *(int **)(param_1 + 0x90);
    if (piVar2 == (int *)0x0) {
      return 0;
    }
    pcVar3 = *(code **)(*piVar2 + 8);
    uVar1 = 6;
    { (*pcVar3)(piVar2,uVar1); break; }
  case 8:
    piVar2 = *(int **)(param_1 + 0x90);
    if (piVar2 == (int *)0x0) {
      return 0;
    }
    pcVar3 = *(code **)(*piVar2 + 8);
    uVar1 = 7;
    { (*pcVar3)(piVar2,uVar1); break; }
  case 9:
    piVar2 = *(int **)(param_1 + 0x90);
    if (piVar2 == (int *)0x0) {
      return 0;
    }
    pcVar3 = *(code **)(*piVar2 + 8);
    uVar1 = 8;
    (*pcVar3)(piVar2,uVar1);
    break;
  default:
    return 1;
  }
  return 0;
}

