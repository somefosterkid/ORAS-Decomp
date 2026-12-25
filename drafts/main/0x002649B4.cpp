//! 0x002649B4 sub_main_002649B4
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int *sub_main_0056E45C(undefined4 *, int);
extern int data_005D7314;
extern "C" int * sub_main_002649B4(undefined4 *param_1)
{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  
  *(int * *)param_1 = &data_005D7314;
  piVar1 = (int *)param_1[6];
  piVar3 = (int *)*piVar1;
  for (;;) { if (!(piVar2 = piVar3, piVar2 != piVar1)) break; 
    piVar3 = (int *)param_1[6];
    if (piVar2 != (int *)param_1[6]) {
      piVar3 = (int *)*piVar2;
      *(int **)piVar2[1] = piVar3;
      *(int *)(*piVar2 + 4) = piVar2[1];
      param_1[7] = param_1[7] + -1;
      (**(code **)piVar2[2])(piVar2 + 2);
      *piVar2 = param_1[3];
      ((int * *)param_1)[3] = piVar2;
    }
  }
  piVar3 = sub_main_0056E45C(param_1 + 2, 0);
  return piVar3 + -2;
}

