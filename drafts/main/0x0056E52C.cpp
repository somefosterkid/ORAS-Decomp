//@flags: fpreg
//! 0x0056E52C sub_main_0056E52C
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_0018D5DC(u8 *, int);
extern "C" void sub_main_00204CF0(int *, undefined4 *);
extern "C" int sub_main_00205560(undefined4 *, undefined4 *);
extern "C" u8 *sub_main_0056E52C(u8 *param_1,u8 *param_2)
{
  int *piVar1;
  int *piVar2;
  undefined4 *puVar3;
  int *piVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  
  if (param_1 != param_2) {
    piVar4 = *(int **)(param_1 + 0x10);
    puVar6 = *(undefined4 **)(param_2 + 0x10);
    puVar5 = (undefined4 *)*puVar6;
    for (piVar1 = (int *)*piVar4; piVar1 != piVar4 && puVar5 != puVar6; piVar1 = (int *)*piVar1) {
      sub_main_00204CF0(piVar1 + 2,puVar5 + 2);
      puVar5 = (undefined4 *)*puVar5;
    }
    if (puVar5 == puVar6) {
      while (piVar2 = piVar1, piVar2 != piVar4) {
        piVar1 = *(int **)(param_1 + 0x10);
        if (piVar2 != *(int **)(param_1 + 0x10)) {
          piVar1 = (int *)*piVar2;
          *(int **)piVar2[1] = piVar1;
          *(int *)(*piVar2 + 4) = piVar2[1];
          *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + -1;
          (**(code **)piVar2[2])(piVar2 + 2);
          *piVar2 = *(int *)(param_1 + 4);
          *(int **)(param_1 + 4) = piVar2;
        }
      }
    }
    else {
      do {
        puVar3 = *(undefined4 **)(param_1 + 4);
        if (puVar3 == (undefined4 *)0x0) {
          if (*(int *)(param_1 + 8) == *(int *)(param_1 + 0xc)) {
            sub_main_0018D5DC(param_1,0);
          }
          puVar3 = *(undefined4 **)(param_1 + 8);
          *(undefined4 **)(param_1 + 8) = puVar3 + 0x1c;
        }
        else {
          *(undefined4 *)(param_1 + 4) = *puVar3;
        }
        if (puVar3 + 2 != (undefined4 *)0x0) {
          sub_main_00205560(puVar3 + 2,puVar5 + 2);
        }
        *(int * *)puVar3 = piVar4;
        puVar3[1] = piVar4[1];
        *(undefined4 **)piVar4[1] = puVar3;
        piVar4[1] = (int)puVar3;
        *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + 1;
        puVar5 = (undefined4 *)*puVar5;
      } while (puVar5 != puVar6);
    }
  }
  return param_1;
}

