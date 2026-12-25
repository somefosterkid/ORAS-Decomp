//! 0x0025F690 sub_main_0025F690
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern u8 data_0025F6D0[];
extern int data_00612A50[];
extern "C" void sub_main_0025F690(undefined4 param_1,undefined4 param_2,undefined4 param_3)
{
  int *piVar1;
  int *piVar2;
  
  piVar2 = data_00612A50;
  piVar1 = *(int **)(data_0025F6D0 + 8);
  if (*(int **)(data_0025F6D0 + 8) == (int *)0x0) {
    *(int **)(data_0025F6D0 + 8) = data_00612A50;
    piVar1 = piVar2;
  }
                    /* WARNING: Could not recover jumptable at 0x0025f4e0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*piVar1 + 0x18))(piVar1,param_1,param_2,param_3);
  return;
}

