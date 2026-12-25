//! 0x0024E434 sub_main_0024E434
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern u8 data_005D6B0C[];
extern "C" void sub_main_0030182C(...);
extern "C" undefined4 * sub_main_0024E434(s32 unused, undefined4 *param_1)
{
  int *piVar1;
  undefined4 *puVar2;
  int *piVar3;
  code *pcVar4;
  int *piVar5;
  undefined4 *piVar6;
  
  piVar6 = param_1 + 7;
  *param_1 = ((int)data_005D6B0C);
  piVar5 = (int *)param_1[0xb];
  if (piVar5 != (int *)0x0) {
    piVar1 = (int *)*piVar5;
    while (piVar3 = piVar1, piVar3 != piVar5) {
      piVar1 = (int *)param_1[0xb];
      if (piVar3 != (int *)param_1[0xb]) {
        piVar1 = (int *)*piVar3;
        *(int *)piVar3[1] = *piVar3;
        *(int *)(*piVar3 + 4) = piVar3[1];
        param_1[0xc] = param_1[0xc] + -1;
        *piVar3 = param_1[8];
        ((int * *)param_1)[8] = piVar3;
      }
    }
    puVar2 = (undefined4 *)param_1[0xb];
    *puVar2 = param_1[8];
    ((undefined4 * *)param_1)[8] = puVar2;
    piVar5 = (int *)*piVar6;
    while (piVar5 != (int *)0x0) {
      *piVar6 = *piVar5;
      if (piVar5[2] != 0) {
        pcVar4 = *(code **)(piVar5[2] + -8);
        if (!(pcVar4 == (code *)0x0)) {
          (*pcVar4)();
        }
        else {
          sub_main_0030182C();
        }
      }
      if (piVar5 != (int *)0x0) {
        if (!((code *)piVar5[-2] == (code *)0x0)) {
          (*(code *)piVar5[-2])();
        }
        else {
          sub_main_0030182C(piVar5 + -2);
        }
      }
      piVar5 = (int *)*piVar6;
    }
    param_1[8] = 0;
    param_1[9] = 0;
    param_1[10] = 0;
  }
  piVar6 = param_1 + 1;
  piVar5 = (int *)param_1[5];
  if (piVar5 != (int *)0x0) {
    piVar1 = (int *)*piVar5;
    while (piVar3 = piVar1, piVar3 != piVar5) {
      piVar1 = (int *)param_1[5];
      if (piVar3 != (int *)param_1[5]) {
        piVar1 = (int *)*piVar3;
        *(int *)piVar3[1] = *piVar3;
        *(int *)(*piVar3 + 4) = piVar3[1];
        param_1[6] = param_1[6] + -1;
        *piVar3 = param_1[2];
        ((int * *)param_1)[2] = piVar3;
      }
    }
    puVar2 = (undefined4 *)param_1[5];
    *puVar2 = param_1[2];
    ((undefined4 * *)param_1)[2] = puVar2;
    piVar5 = (int *)*piVar6;
    while (piVar5 != (int *)0x0) {
      *piVar6 = *piVar5;
      if (piVar5[2] != 0) {
        pcVar4 = *(code **)(piVar5[2] + -8);
        if (!(!(pcVar4 == (code *)0x0))) {
          sub_main_0030182C();
        }
        else {
          (*pcVar4)();
        }
      }
      if (piVar5 != (int *)0x0) {
        if (!((code *)piVar5[-2] == (code *)0x0)) {
          (*(code *)piVar5[-2])();
        }
        else {
          sub_main_0030182C(piVar5 + -2);
        }
      }
      piVar5 = (int *)*piVar6;
    }
    param_1[2] = 0;
    param_1[3] = 0;
    param_1[4] = 0;
  }
  return param_1;
}

