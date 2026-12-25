//@flags: O2
//! 0x0018E2F0 sub_main_0018E2F0
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_0030182C(...);
extern "C" int * sub_main_0018E2F0(s32 unused, int *param_1)
{
  int *piVar1;
  int *piVar2;
  code *pcVar3;
  int *piVar4;
  
  piVar2 = (int *)param_1[4];
  if (!(piVar2 != (int *)0x0)) {
      return param_1;
  }
    piVar4 = (int *)*piVar2;
    while (piVar1 = piVar4, piVar1 != piVar2) {
      piVar4 = (int *)param_1[4];
      if (piVar1 != (int *)param_1[4]) {
        piVar4 = (int *)*piVar1;
        *(int **)piVar1[1] = piVar4;
        *(int *)(*piVar1 + 4) = piVar1[1];
        param_1[5] = param_1[5] + -1;
        (**(code **)piVar2[2])(piVar2 + 2);
        *piVar2 = param_1[1];
        param_1[1] = (int)piVar2;
      }
    }
    piVar2 = (int *)param_1[4];
    *piVar2 = param_1[1];
    param_1[1] = (int)piVar2;
    piVar2 = (int *)*param_1;
    while (piVar2 != (int *)0x0) {
      *param_1 = *piVar2;
      if (piVar2[2] != 0) {
        pcVar3 = *(code **)(piVar2[2] + -8);
        if (!(pcVar3 == (code *)0x0)) {
          (*pcVar3)();
        }
        else {
          sub_main_0030182C(0, 0);
        }
      }
      if (piVar2 != (int *)0x0) {
        if (!((code *)piVar2[-2] == (code *)0x0)) {
          (*(code *)piVar2[-2])();
        }
        else {
          sub_main_0030182C(piVar2 + -2, 0);
        }
      }
      piVar2 = (int *)*param_1;
    }
    param_1[1] = 0;
    param_1[2] = 0;
    param_1[3] = 0;
  return param_1;
}

