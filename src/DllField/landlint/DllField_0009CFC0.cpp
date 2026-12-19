//@flags: O2
//! DllField:0x0009CFC0 sub_DllField_0009CFC0
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllField_00004B48(...);
extern "C" undefined4 sub_DllField_00078764(int param_1,int param_2);
extern "C" void sub_DllField_00078E9C(int param_1);
extern "C" undefined4 sub_DllField_0009CFC0(int param_1)
{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  
  iVar3 = 0;
  do {
    piVar1 = *(int **)(param_1 + iVar3 * 4 + 0x1a8);
    if (piVar1 != (int *)0x0) {
      (**(code **)(*(u8 **)piVar1 + 0x10))(piVar1);
    }
    iVar3 = iVar3 + 1;
  } while (iVar3 < 4);
  if (*(int **)(param_1 + 0x1a0) != (int *)0x0) {
    (**(code **)(*(u8 **)*(int **)(param_1 + 0x1a0) + 0x10))(*(int **)(param_1 + 0x1a0));
  }
  uVar2 = sub_DllField_00078764(param_1,1);
  sub_DllField_00078E9C(*(undefined4 *)(param_1 + 0x164));
  iVar3 = 0;
  do {
    piVar1 = *(int **)(param_1 + iVar3 * 4 + 0x1a8);
    if (piVar1 != (int *)0x0) {
      (**(code **)(*(u8 **)piVar1 + 0x14))(piVar1);
    }
    iVar3 = iVar3 + 1;
  } while (iVar3 < 4);
  if (*(int **)(param_1 + 0x1a0) != (int *)0x0) {
    (**(code **)(*(u8 **)*(int **)(param_1 + 0x1a0) + 0x14))(*(int **)(param_1 + 0x1a0));
  }
  sub_DllField_00004B48(1);
  return uVar2;
}

