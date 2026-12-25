//! 0x00217BC8 sub_main_00217BC8
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_0030182C(...);
extern "C" int sub_main_00217BC8(int param_1)
{
  int param_1_c = param_1;
  undefined4 *puVar1;
  code *pcVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  int *piVar6;
  
  piVar3 = (int *)(param_1_c + 4);
  piVar4 = *(int **)(param_1_c + 0x14);
  if (piVar4 != (int *)0x0) {
    piVar6 = (int *)*piVar4;
    while (piVar5 = piVar6, piVar5 != piVar4) {
      piVar6 = *(int **)(param_1_c + 0x14);
      if (piVar5 != *(int **)(param_1_c + 0x14)) {
        piVar6 = (int *)*piVar5;
        *(int **)piVar5[1] = piVar6;
        *(int *)(*piVar5 + 4) = piVar5[1];
        *(int *)(param_1_c + 0x18) = *(int *)(param_1_c + 0x18) + -1;
        (**(code **)piVar5[2])(piVar5 + 2);
        *piVar5 = *(int *)(param_1_c + 8);
        *(int **)(param_1_c + 8) = piVar5;
      }
    }
    puVar1 = *(undefined4 **)(param_1_c + 0x14);
    *puVar1 = *(undefined4 *)(param_1_c + 8);
    *(undefined4 **)(param_1_c + 8) = puVar1;
    piVar4 = (int *)*piVar3;
    while (piVar4 != (int *)0x0) {
      *piVar3 = *piVar4;
      if (piVar4[2] != 0) {
        pcVar2 = *(code **)(piVar4[2] + -8);
        if (!(pcVar2 == (code *)0x0)) {
          (*pcVar2)();
        }
        else {
          sub_main_0030182C(param_1, 0);
        }
      }
      if (piVar4 != (int *)0x0) {
        if (!((code *)piVar4[-2] == (code *)0x0)) {
          (*(code *)piVar4[-2])();
        }
        else {
          sub_main_0030182C(piVar4 + -2);
        }
      }
      piVar4 = (int *)*piVar3;
    }
    *(undefined4 *)(param_1_c + 8) = 0;
    *(undefined4 *)(param_1_c + 0xc) = 0;
    *(undefined4 *)(param_1_c + 0x10) = 0;
  }
  return param_1_c;
}

