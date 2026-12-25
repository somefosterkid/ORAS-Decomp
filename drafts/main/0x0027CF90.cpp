//! 0x0027CF90 sub_main_0027CF90
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_0052DEBC(int param_1);
extern "C" void sub_main_0027CF90(int param_1)
{
  int iVar1;
  int *piVar2;
  
  iVar1 = sub_main_0052DEBC(param_1 + 4);
  piVar2 = (int *)**(int **)(iVar1 + 0x10);
  if (piVar2 != *(int **)(iVar1 + 0x10)) {
    *(int *)piVar2[1] = *piVar2;
    *(int *)(*piVar2 + 4) = piVar2[1];
    *(int *)(iVar1 + 0x14) = *(int *)(iVar1 + 0x14) + -1;
    (**(code **)piVar2[2])(piVar2 + 2);
    *piVar2 = *(int *)(iVar1 + 4);
    *(int **)(iVar1 + 4) = piVar2;
  }
  return;
}

