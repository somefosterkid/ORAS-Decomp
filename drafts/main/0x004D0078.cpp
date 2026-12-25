//@flags: fpreg
//! 0x004D0078 sub_main_004D0078
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;

extern "C" void sub_main_004D0078(undefined4 param_1, undefined4 *param_2, float in_s0, float in_s1, float in_s2, float in_s3)
{




  *param_2 = in_s0;
  param_2[1] = in_s1;
  param_2[2] = in_s2;
  param_2[3] = in_s3;
  return;
}

