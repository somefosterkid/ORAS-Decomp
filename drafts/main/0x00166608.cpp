//! 0x00166608 sub_main_00166608
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_00174A88(int *, int);
extern "C" int * sub_main_00166608(u8 *param_1,undefined4 param_2)
{
  int iVar1;
  int *piVar2;
  
  piVar2 = *(int **)(param_1 + 4);
  if (piVar2 != (int *)(param_1 + 4)) {
    do {
      iVar1 = sub_main_00174A88(piVar2 + 5,param_2);
      if (iVar1 != 0) {
        return piVar2 + -1;
      }
      piVar2 = (int *)*piVar2;
    } while (piVar2 != (int *)(param_1 + 4));
  }
  return (int *)0x0;
}

