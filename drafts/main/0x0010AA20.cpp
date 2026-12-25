//! 0x0010AA20 sub_main_0010AA20
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;

extern "C" void sub_main_0010AA20(float param_1, float param_2, float param_3, float param_4, u8 *param_5, uint param_6)
{
  if (param_6 < 2) {
    param_5 = param_5 + param_6 * 0x18;
    *(float *)(param_5 + 0x130) = param_1;
    *(float *)(param_5 + 0x134) = param_2;
    *(float *)(param_5 + 0x138) = param_3;
    *(float *)(param_5 + 0x13c) = param_4;
  }
  return;
}

