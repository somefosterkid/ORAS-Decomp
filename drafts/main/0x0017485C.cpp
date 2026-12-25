//! 0x0017485C sub_main_0017485C
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;

extern "C" int * sub_main_0017485C(u8 *param_1,uint param_2)
{
  int *piVar1;
  int *piVar2;
  bool bVar3;
  
  piVar1 = *(int **)(param_1 + 4);
  if (*(int **)(param_1 + 4) != (int *)(param_1 + 4)) {
    do {
      piVar2 = (int *)*piVar1;
      bVar3 = param_2 <= (uint)piVar1[2];
      if ((uint)piVar1[2] <= param_2) {
        bVar3 = (uint)piVar1[3] <= param_2;
      }
      if (!bVar3) {
        piVar2 = (int *)sub_main_0017485C((u8 *)(piVar1 + 5), 0);
        if (piVar2 == (int *)0x0) {
          piVar2 = piVar1 + -1;
        }
        return piVar2;
      }
      piVar1 = piVar2;
    } while (piVar2 != (int *)(param_1 + 4));
  }
  return (int *)0x0;
}

