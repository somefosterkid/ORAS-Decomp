//@flags: O1
//! 0x0046CB88 sub_main_0046CB88
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;

extern "C" u8 * sub_main_0046CB88(u8 *param_1)
{
  int *piVar1;
  
  piVar1 = *(int **)(param_1 + 0x40);
  if (piVar1 != (int *)(param_1 + 0x40)) {
    do {
      piVar1 = (int *)*piVar1;
    } while (piVar1 != (int *)(param_1 + 0x40));
  }
  return param_1;
    return param_1;
}

