//! 0x0024DE80 sub_main_0024DE80
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;

extern "C" void sub_main_0024DE80(u8 *param_1)
{
  int *piVar1;
  
  if ((piVar1 = (int *)(*(int **)(param_1 + 0x2c))[1]) != *(int **)(param_1 + 0x2c)) {
    *(int *)piVar1[1] = *piVar1;
    *(int *)(*piVar1 + 4) = piVar1[1];
    *(int *)(param_1 + 0x30) = *(int *)(param_1 + 0x30) + -1;
    *piVar1 = *(int *)(param_1 + 0x20);
    *(int **)(param_1 + 0x20) = piVar1;
  }
  return;
}

