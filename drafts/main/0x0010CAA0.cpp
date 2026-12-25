//@flags: O2
//! 0x0010CAA0 sub_main_0010CAA0
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;

//! 0x0010CAA0 sub_main_0010CAA0
extern "C" void sub_main_0010CAA0(int param_1, undefined4 param_2, int param_3, float param_4, float param_5, undefined4 param_6)
{
  float param_5_c80;
  u32 param_1_c ;
  param_1_c = param_1;
  param_5_c80 = param_5;
  *(undefined4 *)((param_1_c & 0xffff) + 0x28) = param_6;
  *(undefined4 *)(param_1_c + 0x48) = param_2;
  *(int *)(param_1_c + 0x20) = param_3;
  *(float *)(param_1_c + 0x2c) = param_5_c80;
  *(float *)(param_1_c + 0x34) = param_4;
  *(int *)(param_3 + 0xd08) = param_1_c + 0xc;
  return;
}

