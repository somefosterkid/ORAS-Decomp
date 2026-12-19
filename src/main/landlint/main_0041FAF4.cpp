//! 0x0041FAF4 sub_main_0041FAF4
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int _ZdaPv(...);
extern "C" int sub_main_0041FAF4(int param_1)
{
  if (*(int **)(param_1 + 0x14) != (int *)0x0) {
    (**(code **)(*(u8 **)*(int **)(param_1 + 0x14) + 4))(*(int **)(param_1 + 0x14));
    *(undefined4 *)(param_1 + 0x14) = 0;
  }
  if (*(int *)(param_1 + 4) != 0) {
    _ZdaPv();
  }
  if (*(int **)(param_1 + 0xc) != (int *)0x0) {
    (**(code **)(*(u8 **)*(int **)(param_1 + 0xc) + 4))(*(int **)(param_1 + 0xc));
  }
  return param_1;
}

