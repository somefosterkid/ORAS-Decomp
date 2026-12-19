//! 0x004B972C sub_main_004B972C
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;

extern "C" uint * sub_main_004B972C(u8 *param_1)
{
  uint *puVar1;
  
  puVar1 = (uint *)(**(code **)(*(u8 **)*(int **)(param_1 + 600) + 0x14))(*(int **)(param_1 + 600));
  if ((puVar1 != (uint *)0x0) && ((*puVar1 & 0x20000000) == 0)) {
    puVar1 = (uint *)0x0;
  }
  return puVar1 + 2;
}

