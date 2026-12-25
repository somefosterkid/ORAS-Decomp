//! 0x00270578 sub_main_00270578
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void _ZN24Unk_main_vtable_005D6018dlEPv(...);
extern "C" void sub_main_00160F18(...);
extern "C" int * sub_main_0056E45C(...);
extern int data_005D7918;
extern "C" undefined4 * sub_main_00270578(undefined4 *param_1)
{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  undefined4 *puVar4;
  int *piVar5;
  
  *(int * *)param_1 = &data_005D7918;
  for (;;) { if (param_1[6] == 0) break; 
    if (*(int *)(*(int *)param_1[5] + 8) != 0) {
      sub_main_0056E45C(*(int *)(*(int *)param_1[5] + 8) + 4);
      _ZN24Unk_main_vtable_005D6018dlEPv();
    }
    piVar1 = *(int **)param_1[5];
    if (piVar1 != (int *)param_1[5]) {
      *(int *)piVar1[1] = *piVar1;
      *(int *)(*piVar1 + 4) = piVar1[1];
      param_1[6] = param_1[6] + -1;
      *piVar1 = param_1[2];
      ((int * *)param_1)[2] = piVar1;
    }
  }
  piVar5 = (int *)(param_1 + 1);
  piVar1 = (int *)param_1[5];
  if (piVar1 != (int *)0x0) {
    piVar3 = (int *)*piVar1;
    for (;;) { if (!(piVar2 = piVar3, piVar2 != piVar1)) break; 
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
    piVar1 = (int *)*piVar5;
    for (;;) { if (!(piVar1 != (int *)0x0)) break; 
      *piVar5 = *piVar1;
      sub_main_00160F18(piVar1[2]);
      sub_main_00160F18(piVar1);
      piVar1 = (int *)*piVar5;
    }
    param_1[2] = 0;
    param_1[3] = 0;
    param_1[4] = 0;
  }
  return param_1;
}

