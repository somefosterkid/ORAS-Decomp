//! 0x005005EC sub_main_005005EC
#include "types.h"
#include "Vec3.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;

extern "C" void sub_main_005005EC(float param_1, float param_2, float param_3, float param_4, u8 *param_5, undefined4 *param_6)
{
  *(float *)(param_5 + 0x14) = param_4;
  *(float *)param_6 = param_1;
  *(float *)(param_6 + 1) = param_2;
  (*(Vec3 *)(param_5 + 0x18)).Set(45.0f, param_2, param_3);
  return;
}

