//! 0x003152F8 sub_main_003152F8
// fuzzy twin of 0x00316C9C sub_main_00316C9C (tools/g6/fuzzytwin.py, similarity 1.000)
//@flags: fpreg
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;

extern "C" void sub_main_003152F8(float param_1,float param_2,float param_3,float param_4,u8 *param_5)
{
  u8 *param_5_c = param_5;
  float param_1_c = param_1;
  uint *puVar1;
  undefined8 in_d2;
  
  puVar1 = (uint *)(**(code **)(**(int **)(param_5_c + 0x260) + 0x10))(*(int **)(param_5_c + 0x260));
  if ((puVar1 != (uint *)0x0) && ((*puVar1 & 0x80000000) == 0)) {
    puVar1 = (uint *)0x0;
  }
  *(f32 *)(puVar1 + 4) = (param_4 - param_3);
  puVar1[3] = (uint)((param_2 - param_1_c) / (param_4 - param_3));
  puVar1[5] = (uint)((param_2 + param_1_c) * 0.5f);
  *(f32 *)(puVar1 + 6) = ((param_4 + param_3) * 0.5f);
  puVar1[1] = (uint)in_d2;
  puVar1[2] = (uint)((ulonglong)in_d2 >> 0x20);
  return;
}