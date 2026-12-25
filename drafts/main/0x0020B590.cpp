//! 0x0020B590 sub_main_0020B590
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_0030182C(...);
extern int data_005D5358;
extern "C" undefined4 * sub_main_0020B590(undefined4 *param_1)
{
  undefined4 *piVar1;
  int *piVar2;
  int *piVar3;
  undefined4 *puVar4;
  code *pcVar5;
  int *piVar6;
  
  piVar1 = param_1 + 1;
  *param_1 = data_005D5358;
  piVar6 = (int *)param_1[5];
  if (piVar6 != (int *)0x0) {
    piVar3 = (int *)*piVar6;
    while (piVar2 = piVar3, piVar2 != piVar6) {
      piVar3 = (int *)param_1[5];
      if (piVar2 != (int *)param_1[5]) {
        piVar3 = (int *)*piVar2;
        *(int *)piVar2[1] = *piVar2;
        *(int *)(*piVar2 + 4) = piVar2[1];
        param_1[6] = param_1[6] + -1;
        *piVar2 = param_1[2];
        ((int * *)param_1)[2] = piVar2;
      }
    }
    puVar4 = (undefined4 *)param_1[5];
    *puVar4 = param_1[2];
    ((undefined4 * *)param_1)[2] = puVar4;
    piVar6 = (int *)*piVar1;
    while (piVar6 != (int *)0x0) {
      *piVar1 = *piVar6;
      if (piVar6[2] != 0) {
        pcVar5 = *(code **)(piVar6[2] + -8);
        if (!(pcVar5 == (code *)0x0)) {
          (*pcVar5)();
        }
        else {
          sub_main_0030182C(0, 0);
        }
      }
      if (piVar6 != (int *)0x0) {
        if (!((code *)piVar6[-2] == (code *)0x0)) {
          (*(code *)piVar6[-2])();
        }
        else {
          sub_main_0030182C(piVar6 + -2, 0);
        }
      }
      piVar6 = (int *)*piVar1;
    }
    param_1[2] = 0;
    param_1[3] = 0;
    param_1[4] = 0;
  }
  return param_1;
}

