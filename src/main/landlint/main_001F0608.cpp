//! 0x001F0608 sub_main_001F0608
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void _ZdlPv(...);
extern "C" int sub_main_001F0608(int param_1)
{
  if (*(int **)(param_1 + 0x28) != (int *)0x0) {
    (**(code **)(*(u8 **)*(int **)(param_1 + 0x28) + 4))(*(int **)(param_1 + 0x28));
  }
  if (*(int **)(param_1 + 0x2c) != (int *)0x0) {
    (**(code **)(*(u8 **)*(int **)(param_1 + 0x2c) + 4))(*(int **)(param_1 + 0x2c));
  }
  if (*(int *)(param_1 + 0x30) != 0) {
    _ZdlPv();
  }
  return param_1;
}

