//@flags: O2
//! 0x00264B04 sub_main_00264B04
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_0017E9BC(int param_1, s32, s32);
extern "C" void sub_main_0017EA10(int param_1, s32);
extern int data_006124E0;
//! 0x00264B04 sub_main_00264B04
extern "C" void sub_main_00264B04(int param_1,undefined4 param_2)
{
  int *piVar1;
  
  if (*(char *)(data_006124E0 + 6) != '\0') {
    sub_main_0017E9BC(param_1 + 0x18, 0, 0);
    if ((piVar1 = *(int **)(param_1 + 8)) != *(int **)(param_1 + 0x10)) {
      do {
        int * piVar1_t33 = piVar1;
        (**(code **)(*piVar1_t33 + 0x10))(piVar1_t33,param_2);
        piVar1 = (int *)piVar1[1];
      } while (piVar1 != *(int **)(param_1 + 0x10));
    }
    sub_main_0017EA10(param_1 + 0x18, 0);
  }
  return;
}

