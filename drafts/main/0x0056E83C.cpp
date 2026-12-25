//! 0x0056E83C sub_main_0056E83C
// fuzzy twin of 0x0056ECA8 sub_main_0056ECA8 (tools/g6/fuzzytwin.py, similarity 1.000)
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;

extern "C" void sub_main_0056E83C(u8 *param_1)
{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  
  piVar2 = *(int **)(param_1 + 0x10);
  int * piVar2_t98 = piVar2;
  piVar3 = (int *)*piVar2_t98;
  if (piVar1 = piVar3, piVar1 != piVar2) do {
    piVar3 = *(int **)(param_1 + 0x10);
    if (piVar1 != *(int **)(param_1 + 0x10)) {
      piVar3 = (int *)*piVar1;
      *(int **)piVar1[1] = piVar3;
      *(int *)(*piVar1 + 4) = piVar1[1];
      *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + -1;
      (**(code **)piVar1[2])(piVar1 + 2);
      *piVar1 = *(undefined4 *)(param_1 + 4);
      *(int **)(param_1 + 4) = piVar1;
    }
  } while (piVar1 = piVar3, piVar1 != piVar2);
  return;
}