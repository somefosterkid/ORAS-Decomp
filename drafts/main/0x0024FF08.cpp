//! 0x0024FF08 sub_main_0024FF08
// fuzzy twin of 0x0056E45C sub_main_0056E45C (tools/g6/fuzzytwin.py, similarity 0.789)
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_0030182C(...);
extern "C" int * sub_main_0024FF08(s32 unused, int *param_1)
{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  
  piVar1 = (int *)param_1[4];
  if (!(piVar1 != (int *)0x0)) {
      return param_1;
  }
    piVar3 = (int *)*piVar1;
    while (!(!(piVar2 = piVar3, piVar2 != piVar1))) { 
      piVar3 = (int *)param_1[4];
      if (piVar2 != (int *)param_1[4]) {
      piVar3 = (int *)*piVar2;
      int * piVar3_t44 = piVar3;
      int * piVar3_t44_t67 = piVar3_t44;
      *(int **)piVar2[1] = piVar3_t44_t67;
      *(int *)(*piVar2 + 4) = piVar2[1];
        param_1[5] = param_1[5] + -1;
        (**(code **)piVar2[2])(piVar2 + 2);
        *piVar2 = param_1[1];
        param_1[1] = (int)piVar2;
      }
    }
    piVar1 = (int *)param_1[4];
    *piVar1 = param_1[1];
    param_1[1] = (int)piVar1;
    piVar1 = (int *)*param_1;
    while (!(!(piVar1 != (int *)0x0))) { 
      *param_1 = *piVar1;
      sub_main_0030182C(piVar1[2]);
      sub_main_0030182C(piVar1);
      piVar1 = (int *)*param_1;
    }
    param_1[1] = 0;
    param_1[2] = 0;
    param_1[3] = 0;
  return param_1;
}