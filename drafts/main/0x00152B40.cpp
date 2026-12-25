//@flags: O2
//! 0x00152B40 sub_main_00152B40
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" uint sub_main_0016B43C(int);
//! 0x00152B40 sub_main_00152B40
extern "C" uint sub_main_00152B40(u8 *param_1,undefined4 param_2)
{
  undefined4 param_2_c11;
  uint uVar1;
  int *piVar2;
  uint uVar3;
  
  uVar1 = sub_main_0016B43C(*(undefined4 *)(param_1 + 4));
  piVar2 = *(int **)(param_1 + 8);
  param_2_c11 = param_2;
  if (piVar2 != (int *)0x0) {
    if (piVar2[1] == '\0') {
      uVar3 = 0;
    }
    else {
      uVar3 = (**(code **)(*piVar2 + 0x34))(piVar2,param_2_c11);
    }
    uVar1 = uVar1 | uVar3;
  }
  return uVar1;
}

