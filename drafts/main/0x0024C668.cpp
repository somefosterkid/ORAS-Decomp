//! 0x0024C668 sub_main_0024C668
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 sub_main_00160B24(int param_1,undefined4 param_2);
extern "C" void sub_main_0024C668(int param_1)
{
  int *piVar1;
  
  piVar1 = *(int **)(param_1 + 0x90);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x90) = 0;
    (**(code **)(*piVar1 + 4))(piVar1);
  }
  piVar1 = *(int **)(param_1 + 0x98);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x98) = 0;
    (**(code **)(*piVar1 + 4))(piVar1);
  }
  sub_main_00160B24(param_1 + 0xd0,4);
  if (*(int **)(param_1 + 0x1a8) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x1a8) + 4))(*(int **)(param_1 + 0x1a8));
    *(undefined4 *)(param_1 + 0x1a8) = 0;
  }
  *(undefined1 *)(param_1 + 0x22) = 5;
  if (*(code **)(param_1 + 0x18) == (code *)0x0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x00133378. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(param_1 + 0x18))(param_1,param_1 + 0x1c);
  return;
}

