//! 0x0056E658 sub_main_0056E658
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;

extern "C" void sub_main_0056E658(u8 *param_1,u8 *param_2)
{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  
  piVar3 = *(int **)(param_1 + 0x10);
  piVar2 = (int *)*piVar3;
  while (piVar1 = piVar2, piVar1 != piVar3) {
    piVar2 = (int *)*piVar1;
    if (((piVar1[4] == *(int *)(param_2 + 8)) &&
        (*(short *)((int)piVar1 + 0xe) == *(short *)(param_2 + 6))) &&
       (piVar1 != (int *)*(int *)(param_1 + 0x10))) {
      *(int *)piVar1[1] = *piVar1;
      *(int *)(*piVar1 + 4) = piVar1[1];
      *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + -1;
      (**(code **)piVar1[2])(piVar1 + 2);
      *piVar1 = *(undefined4 *)(param_1 + 4);
      *(int **)(param_1 + 4) = piVar1;
    }
  }
  return;
}

