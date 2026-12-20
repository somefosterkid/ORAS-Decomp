//@flags: O2
//! DllSequence:0x0000EC38 sub_DllSequence_0000EC38
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllSequence_00000280(...);
extern "C" int sub_DllSequence_000009B8(...);
extern "C" void sub_DllSequence_0000EC38(u8 *param_1)
{
  sub_DllSequence_000009B8(param_1 + 0x40);
  if (*(int **)(param_1 + 0x3c) != (int *)0x0) {
    (**(code **)(*(u8 **)*(int **)(param_1 + 0x3c) + 4))(*(int **)(param_1 + 0x3c));
  }
  *(undefined4 *)(param_1 + 0x3c) = 0;
  if (*(int *)(param_1 + 0x68) != 0) {
    sub_DllSequence_00000280();
    *(undefined4 *)(param_1 + 0x68) = 0;
  }
  return;
}

