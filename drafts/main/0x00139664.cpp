//! 0x00139664 sub_main_00139664
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;

//! 0x00139664 sub_main_00139664
extern "C" void sub_main_00139664(float param_1,u8 *param_2)
{
  float param_1_c = param_1;
  float param_1_t10 = param_1_c;
  *(float *)(param_2 + 0xa0) = param_1_t10;
  if (param_1_c < (s32)(0.0)) {
    *(undefined4 *)(param_2 + 0xa0) = 0;
  }
  else {
    if (0x3f800000 < (int)param_1_c) {
      param_1_c = 1.0;
    }
    *(float *)(param_2 + 0xa0) = param_1_c;
  }
  return;
}

